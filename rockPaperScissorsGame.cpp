#include <iostream>
#include <random>
#include <string>
using namespace std;

int score = 0; // Global variable to be used throughout the program

void correctGuess () { // Function for correct guessses
    cout << "\nCorrect! Plus 1 point." << endl;
    score++;
}

int main()
{
    random_device rd; // Generates random numbers
    mt19937 generator(rd());
    uniform_int_distribution limit(0, 2);

    string arrayGuess[3] = {"rock", "paper", "scissors"}; // Declaration of variables and array
    string answer, userAnswer;
    int guess = 0, randomNumber = 0;

    cout << "Welcome to rock, paper, and scissors game!\n" << endl; // Prints the introduction and manual
    cout << "To play the game, press 1 for rock, press 2 for paper, and press 3 for scissors. ";
    cout << "To end the game, press 4." << endl;

    while (true)
    { // Loop

        cout << "Enter your pick: "; // Asks the user for their answer
        cin >> guess;

        if (guess == 4)
            break; // Ensures that if the answer of the user is 4, the game will stop

        while (cin.fail() || guess < 1 || guess > 3)
        { // Error handling with while loop
            cout << "Invalid answer. Please input numbers 1-3: ";
            cin.clear();
            cin.ignore(1000000, '\n');
            cin >> guess;
        }
        guess -= 1; // Makes the guess to be 0 to 2, which is to access the array

        randomNumber = limit(generator); // Puts a random number to a variable

        answer = arrayGuess[randomNumber]; // Converts the computer's guess to rock, paper, and scissors

        userAnswer = arrayGuess[guess]; // Converts the user's input to rock, paper, and scissors

        cout << endl;

        cout << "Your answer is " << userAnswer << endl; // Prints the answers
        cout << "The computer's answer is " << answer << endl;

        if (randomNumber == 0 && guess == 1) correctGuess(); // Checks for the right answer
        else if (randomNumber == 1 && guess == 2) correctGuess();
        else if (randomNumber == 2 && guess == 0) correctGuess();
        else if (randomNumber == guess) cout << "\nTied." << endl;
        else cout << "\nPwet HAHAHAHAHA" << endl;

        cout << "----------------------" << endl;
    }

    cout << "\nYour total score is " << score << endl; // Prints the total score of the user after the game

}