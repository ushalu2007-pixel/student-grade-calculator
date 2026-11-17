#ifndef STUDENT_H
#define STUDENT_H

#define MAX_STUDENTS 50
#define SUBJECTS 5

struct Student {
    int rollNo;
    char name;
    float marks[SUBJECTS];
    float total;
    float percentage;
    char grade;
};

// Function prototypes shared across all 4 team members
void inputStudents(struct Student s[], int *count);
void calculateResults(struct Student s[], int count);
void displayReport(struct Student s[], int count);
void displayTopper(struct Student s[], int count);

#endif
