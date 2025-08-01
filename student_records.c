#include <stdio.h>
#include <string.h>

#define SUBJECTS 5
#define MAX_STUDENTS 100

// Define structure
struct Student {
    int id;
    char name[50];
    int marks[SUBJECTS];
    float average;
};

// Function to input student details
void inputStudents(struct Student s[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &s[i].id);

        printf("Name: ");
        scanf(" %[^\n]s", s[i].name); // To accept full name including spaces

        printf("Enter marks for 5 subjects:\n");
        for (int j = 0; j < SUBJECTS; j++) {
            printf("Subject %d: ", j + 1);
            scanf("%d", &s[i].marks[j]);
        }
    }
}

// Function to calculate average marks
void calculateAverage(struct Student *s) {
    int total = 0;
    for (int i = 0; i < SUBJECTS; i++) {
        total += s->marks[i];
    }
    s->average = total / (float)SUBJECTS;
}

// Function to display the topper
void displayTopper(struct Student s[], int n) {
    int topperIndex = 0;
    for (int i = 1; i < n; i++) {
        if (s[i].average > s[topperIndex].average) {
            topperIndex = i;
        }
    }

    printf("\nTopper Details:\n");
    printf("ID: %d\n", s[topperIndex].id);
    printf("Name: %s\n", s[topperIndex].name);
    printf("Marks: ");
    for (int j = 0; j < SUBJECTS; j++) {
        printf("%d ", s[topperIndex].marks[j]);
    }
    printf("\nAverage: %.2f\n", s[topperIndex].average);
}

// Main function
int main() {
    int n = 5;
    struct Student students[MAX_STUDENTS];

    inputStudents(students, n);

    for (int i = 0; i < n; i++) {
        calculateAverage(&students[i]);
    }

    displayTopper(students, n);

    return 0;
}
