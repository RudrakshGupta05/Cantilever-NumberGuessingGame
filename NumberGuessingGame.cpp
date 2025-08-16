#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

extern "C" {

int randomNumber;
int attempts;
const int maxAttempts = 10;
char message[100];

// Initialize the game
void startGame() {
    srand(static_cast<unsigned int>(time(0)));
    randomNumber = (rand() % 100) + 1;
    attempts = 0;
    sprintf(message, "🎮 Game started! Guess a number between 1 and 100.");
}

// Make a guess
int makeGuess(int guess) {
    attempts++;

    if (guess < 1 || guess > 100) {
        sprintf(message, "🚫 Guess out of range. Try 1–100.");
        return 0;
    }

    if (guess == randomNumber) {
        sprintf(message, "🎉 Correct! Number was %d. Attempts: %d", randomNumber, attempts);
        return 1;
    } else if (guess < randomNumber) {
        sprintf(message, "📉 Too low! Try higher.");
    } else {
        sprintf(message, "📈 Too high! Try lower.");
    }

    if (attempts >= maxAttempts) {
        sprintf(message, "💀 Game Over! Number was %d.", randomNumber);
        return -1;
    }

    return 0;
}

// Get current message
const char* getMessage() {
    return message;
}

}