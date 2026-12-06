#include <stdio.h>

int main() {
    int marks;

    printf("Enter marks: ");
    if (scanf("%d", &marks) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Checking student result...\n");
    if (marks >= 40) {
        printf("Student has passed!\n");
    } else {
        printf("Student has failed.\n");
    }
    return 0;
}