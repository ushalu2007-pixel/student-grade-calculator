#include "student.h"

void calculateResults(struct Student s[], int count) {
    int i, j;
    for (i = 0; i < count; i++) {
        s[i].total = 0;
        for (j = 0; j < SUBJECTS; j++) {
            s[i].total += s[i].marks[j];
        }

        s[i].percentage = (s[i].total / (SUBJECTS * 100.0)) * 100.0;

        if (s[i].percentage >= 90) {
            s[i].grade = 'A';
        } else if (s[i].percentage >= 75) {
            s[i].grade = 'B';
        } else if (s[i].percentage >= 60) {
            s[i].grade = 'C';
        } else if (s[i].percentage >= 40) {
            s[i].grade = 'D';
        } else {
            s[i].grade = 'F';
        }
    }
}
