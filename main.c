
#include <stdio.h>

#define MAX_STUDENTS 100

struct Student {
    int roll;
    char name[50];
    float marks;
};

struct Student students[MAX_STUDENTS];
int count = 0;

// Add a new student
void addStudent() {
    if (count >= MAX_STUDENTS) {
        printf("\nMaximum student limit reached!\n");
        return;
    }

    printf("\nEnter roll number: ");
    scanf("%d", &students[count].roll);

    printf("Enter student name: ");
    scanf(" %49[^\n]", students[count].name);

    printf("Enter marks (0-100): ");
    scanf("%f", &students[count].marks);

    if (students[count].marks < 0 ||
        students[count].marks > 100) {
        printf("Invalid marks! Student not added.\n");
        return;
    }

    count++;
    printf("\nStudent added successfully!\n");
}

// Display all students
void displayStudents() {
    if (count == 0) {
        printf("\nNo records available.\n");
        return;
    }

    printf("\n========== STUDENT RECORDS ==========\n");

    for (int i = 0; i < count; i++) {
        printf("\nRoll Number: %d", students[i].roll);
        printf("\nName: %s", students[i].name);
        printf("\nMarks: %.2f\n", students[i].marks);
    }
}

// Search student
void searchStudent() {
    int roll, found = 0;

    printf("\nEnter roll number to search: ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++) {
        if (students[i].roll == roll) {
            printf("\nStudent found!\n");
            printf("Roll Number: %d\n", students[i].roll);
            printf("Name: %s\n", students[i].name);
            printf("Marks: %.2f\n", students[i].marks);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nStudent not found.\n");
    }
}

// Calculate grade
void calculateGrade() {
    int roll, found = 0;

    printf("\nEnter roll number: ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++) {
        if (students[i].roll == roll) {
            float marks = students[i].marks;

            printf("\nStudent: %s\n", students[i].name);

            if (marks >= 90)
                printf("Grade: A+\n");
            else if (marks >= 80)
                printf("Grade: A\n");
            else if (marks >= 70)
                printf("Grade: B\n");
            else if (marks >= 60)
                printf("Grade: C\n");
            else if (marks >= 50)
                printf("Grade: D\n");
            else
                printf("Grade: F\n");

            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nStudent not found.\n");
    }
}

int main() {
    int choice;

    do {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Calculate Grade\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                calculateGrade();
                break;

            case 5:
                printf("\nThank you for using the system!\n");
                break;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }

    } while (choice != 5);

    return 0;
}
