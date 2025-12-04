#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_BOOKS 100

struct Book {
    char title[50];
    char author[50];
    int year;
};

struct Library {
    struct Book books[MAX_BOOKS];
    int numBooks;
};

void addBook(struct Library* library, const char* title, const char* author, int year) {
    if (library->numBooks < MAX_BOOKS) {
        struct Book newBook;
        strcpy(newBook.title, title);
        strcpy(newBook.author, author);
        newBook.year = year;

        library->books[library->numBooks] = newBook;
        library->numBooks++;

        printf("Book added successfully.\n");
    } else {
        printf("Maximum number of books reached.\n");
    }
}

void searchBook(const struct Library* library, const char* title) {
    int found = 0;
    printf("Search Results:\n");
int i;
    for ( i = 0; i < library->numBooks; i++) {
        if (strcmp(library->books[i].title, title) == 0) {
            printf("Title: %s\n", library->books[i].title);
            printf("Author: %s\n", library->books[i].author);
            printf("Year: %d\n", library->books[i].year);
            found = 1;
        }
    }

    if (!found) {
        printf("No book found with the given title.\n");
    }
}

void displayBooks(const struct Library* library) {
    printf("Library Books:\n");
    int i;
    for ( i = 0; i < library->numBooks; i++) {
        printf("Book %d:\n", i + 1);
        printf("Title: %s\n", library->books[i].title);
        printf("Author: %s\n", library->books[i].author);
        printf("Year: %d\n", library->books[i].year);
        printf("--------------------\n");
    }
}

int main() {
    struct Library library;
    library.numBooks = 0;

    int choice;
    char title[50], author[50];
    int year;

    do {
        printf("Library Management System\n");
        printf("1. Add Book\n");
        printf("2. Search Book\n");
        printf("3. Display Books\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the book title: ");
                scanf(" %[^\n]s", title);
                printf("Enter the author: ");
                scanf(" %[^\n]s", author);
                printf("Enter the publication year: ");
                scanf("%d", &year);
                addBook(&library, title, author, year);
                break;
            case 2:
                printf("Enter the book title to search: ");
                scanf(" %[^\n]s", title);
                searchBook(&library, title);
                break;
            case 3:
                displayBooks(&library);
                break;
            case 4:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice. Try again.\n");
                break;
        }
        printf("\n");
    } while (choice != 4);

    return 0;
}
