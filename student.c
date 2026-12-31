#include <stdio.h>

int main()
{
    int marks[5], i;

    // Accept student marks
    printf("Enter marks of 5 students:\n");
    for(i = 0; i < 5; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }
    // Display student marks
    printf("\nStudent Marks:\n");
    for(i = 0; i < 5; i++)
    {
        printf("Student %d = %d\n", i + 1, marks[i]);
    }
    return 0;
}

