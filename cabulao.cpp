#include <stdio.h>

int main() {

    float quiz, exam, finalGrade;
    char grade;

    printf("Enter Quiz Score: ");
    scanf("%f", &quiz);

    printf("Enter Exam Score: ");
    scanf("%f", &exam);

    finalGrade = (quiz * 0.40) + (exam * 0.60);

    if (finalGrade >= 90) {
        grade = 'A';
    } else if (finalGrade >= 80) {
        grade = 'B';
    } else if (finalGrade >= 70) {
        grade = 'C';
    } else if (finalGrade >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("\n===== GRADE REPORT =====\n");
    printf("Quiz Score : %.2f\n", quiz);
    printf("Exam Score : %.2f\n", exam);
    printf("Final Grade: %.2f\n", finalGrade);
    printf("Letter Grade: %c\n", grade);

    return 0;
}
