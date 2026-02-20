#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secret, guess, attempts = 0, max_attempts = 3;

    // Initialize random number generator
    srand(time(NULL));
    secret = rand() % 100 + 1; // Random number between 1-100

    printf("Welcome to the Number Guessing Game!\n");
    printf("I have picked a number between 1 and 100.\n");
    printf("You have %d attempts to guess it.\n", max_attempts);

    // Game loop with limited attempts
    while (attempts < max_attempts) {
        printf("Attempt %d: Enter your guess: ", attempts + 1);
        if (scanf("%d", &guess) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while(getchar() != '\n'); // Clear input buffer
            continue;
        }

        attempts++;

        if (guess < 1 || guess > 100) {
            printf("Please guess a number between 1 and 100.\n");
        } else if (guess < secret) {
            printf("Too low! Try again.\n");
        } else if (guess > secret) {
            printf("Too high! Try again.\n");
        } else {
            printf("Congratulations! You guessed it in %d attempt(s).\n", attempts);
            return 0; // Exit program if guessed correctly
        }
    }

    // If user fails after max attempts
    printf("\nSorry! You've used all %d attempts.\n", max_attempts);
    printf("The secret number was: %d\n", secret);

    return 0;
}