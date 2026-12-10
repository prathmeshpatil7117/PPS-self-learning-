#include <stdio.h>  // Standard input-output header file

int main()
{
    int n = 3;          // Total number of students
    int rollNo;         // Variable to store roll number
    char name[50];      // Array to store student name
    float marks;        // Variable to store student marks

    // Open file in write mode
    // "w" creates a new file or clears old data
    FILE *file = fopen("class_records.txt", "w");

    // Check whether file is opened successfully
    if (file == NULL)
    {
        printf("Error opening file!\n");
        return 1;  // Stop program if file cannot open
    }

    // Display message for entering student details
    printf("--- Enter Details for 3 Students ---\n");

    // Loop runs three times for three students
    for (int i = 0; i < n; i++)
    {
        printf("\nStudent %d:\n", i + 1);

        // Accept student's roll number
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Accept student's name
        printf("Enter Name: ");
        scanf("%49s", name);

        // Accept student's marks
        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Write student details into the file
        // fprintf() stores formatted data in the file
        fprintf(file,
        "Roll: %d | Name: %s | Marks: %.2f\n",
        rollNo, name, marks);
    }

    // Close the file after writing all records
    fclose(file);

    printf("\nAll 3 records successfully saved!\n");

    // Open the same file in read mode
    FILE *readFile = fopen("class_records.txt", "r");

    // Check whether file is opened for reading
    if (readFile == NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Display heading before reading records
    printf("\n--- Reading Student Records ---\n");

    char buffer[150];  // Temporary array to store one line

    // Read file line by line until the end of file
    while (fgets(buffer, sizeof(buffer), readFile) != NULL)
    {
        // Display each line on the screen
        printf("%s", buffer);
    }

    // Close the file after reading
    fclose(readFile);

    return 0;  // End the program successfully
}