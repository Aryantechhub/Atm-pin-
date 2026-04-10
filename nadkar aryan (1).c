#include <stdio.h>

int main() {
    int correctPIN = 1234;
    int enteredPIN;
    int attempts = 0;

    while (attempts < 3) {
        printf("Enter ATM PIN: ");
        scanf("%d", &enteredPIN);

        if (enteredPIN == correctPIN) {
            printf("Access Granted!\n");
            return 0;
        } else {
            attempts++;

            if (attempts == 1) {
                printf("Invalid PIN! 2 attempts left.\n");
            } 
            else if (attempts == 2) {
                printf("Invalid PIN! 1 attempt left.\n");
            } 
            else {
                printf("Invalid PIN! ATM Card Blocked.\n");
            }
        }
    }

    return 0;
}