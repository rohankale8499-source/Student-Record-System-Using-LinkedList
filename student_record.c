#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student {
    int roll;
    char name[50];
    float marks;
    struct student *next;
};

struct student *head = NULL;

// Function to add student
void addStudent() {
    struct student *newNode, *temp;
    newNode = (struct student*)malloc(sizeof(struct student));

    printf("\nEnter Roll No: ");
    scanf("%d", &newNode->roll);

    printf("Enter Name: ");
    getchar(); // to consume leftover newline from previous input
    scanf(" %[^\n]", newNode->name);

    printf("Enter Marks: ");
    scanf("%f", &newNode->marks);

    newNode->next = NULL;

    if (head == NULL)
        head = newNode;
    else {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }
    printf("\nStudent record added successfully!\n");
}

// Function to display students
void displayStudents() {
    struct student *temp = head;
    if (temp == NULL) {
        printf("\nNo records found.\n");
        return;
    }
    printf("\n--- Student Records ---\n");
    while (temp != NULL) {
        printf("Roll No: %d | Name: %s | Marks: %.2f\n",
               temp->roll, temp->name, temp->marks);
        temp = temp->next;
    }
}

// Function to search student
void searchStudent() {
    int roll;
    struct student *temp = head;
    printf("\nEnter Roll No to search: ");
    scanf("%d", &roll);

    while (temp != NULL) {
        if (temp->roll == roll) {
            printf("\nRecord Found:\n");
            printf("Roll No: %d | Name: %s | Marks: %.2f\n",
                   temp->roll, temp->name, temp->marks);
            return;
        }
        temp = temp->next;
    }
    printf("\nRecord not found.\n");
}

// Function to delete student
void deleteStudent() {
    int roll;
    struct student *temp = head, *prev = NULL;
    printf("\nEnter Roll No to delete: ");
    scanf("%d", &roll);

    while (temp != NULL && temp->roll != roll) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("\nRecord not found.\n");
        return;
    }

    if (prev == NULL)
        head = temp->next;
    else
        prev->next = temp->next;

    free(temp);
    printf("\nRecord deleted successfully.\n");
}

// Main function
int main() {
    printf("\n\n*** Student Record Management ***\n");
    printf("1. Add Student\n");
    printf("2. Display Students\n");
    printf("3. Search Student\n");
    printf("4. Delete Student\n");
    printf("5. Exit\n");

    int choice;
    while (1) {
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: deleteStudent(); break;
            case 5: exit(0);
            default: printf("\nInvalid choice! Try again.\n");
        }
    }
    return 0;
}
