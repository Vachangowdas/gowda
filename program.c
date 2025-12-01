#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// --- CONSTANTS & DEFINITIONS ---
#define MAX_STUDENTS 100
#define NAME_LENGTH 50
#define FILE_NAME "class_data.txt"
// --- DATA STRUCTURES ---
// struct: Used to bundle related data (ID, Name, Marks) into a single
unit.
typedef struct {
int id;
char name[NAME_LENGTH];
int attendance_days; // Total days present
float marks; // Final marks (e.g., out of 100)
} Student;
// --- GLOBAL VARIABLES ---
// We use a global array for simplicity in this introductory level.
Student class_list[MAX_STUDENTS];
int student_count = 0; // Tracks how many students are currently in
the list
// --- FUNCTION PROTOTYPES ---
// Declaring functions before main() lets the compiler know they
exist.
void addStudent();
void markAttendance();
void enterMarks();
void displayReport();
void saveToFile();
void loadFromFile();
void clearInputBuffer();
// --- MAIN FUNCTION ---
int main() {
int choice;
// Load existing data immediately when the program starts
loadFromFile();
printf("\n=== STUDENT ATTENDANCE & MARKS MANAGER ===\n");
printf("Welcome! Loaded %d students from file.\n", student_count);
do {
// Simple CLI Menu
printf("\n--- MAIN MENU ---\n");
printf("1. Add New Student\n");
printf("2. Mark Attendance\n");
printf("3. Enter/Update Marks\n");
printf("4. Display Class Report\n");
printf("5. Save & Exit\n");
printf("Enter your choice: ");
scanf("%d", &choice);
clearInputBuffer(); // Fixes skipping issues with scanf and
strings
switch(choice) {
case 1: addStudent(); break;
case 2: markAttendance(); break;
case 3: enterMarks(); break;
case 4: displayReport(); break;
case 5:
saveToFile();
printf("Data saved. Exiting... Goodbye!\n");
break;
default: printf("Invalid choice! Please try again.\n");
}
} while (choice != 5);
return 0;
}