#include <stdio.h>

int main() {

    float Quiz_Score, Exam_Score, Final_Grade;
    char Letter_Grade;

    
    printf("Enter Quiz Score: ");
    scanf("%f", &Quiz_Score);

    printf("Enter Exam Score: ");
    scanf("%f", &Exam_Score);

  
    Final_Grade = (Quiz_Score * 0.4) + (Exam_Score * 0.6)

    
    if (Final_Grade >= 90)
        Letter_Grade = 'A';
    else if (Final_Grade >= 80)
        Letter_Grade = 'B';
    else if (Final_Grade >= 70)
        Letter_Grade = 'C';
    else if (Final_Grade >= 60)
        Letter_Grade = 'D';
    else
        Letter_Grade = 'F';
	
}

