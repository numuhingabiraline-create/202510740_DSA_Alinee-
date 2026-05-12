#include <iostream>
using namespace std;

int main() {

    int secretNumber = 15;
    int guess = 0;

    int numbers[100];
    int count = 0;

    while (guess != secretNumber) {

        cout << "Guess the number: ";
        cin >> guess;

        numbers[count] = guess;
        count++;

        if (guess > secretNumber) {
            cout << "Too high" << endl;
        }
        else if (guess < secretNumber) {
            cout << "Too low" << endl;
        }
        else {
            cout << "Correct" << endl;
        }
    }

    cout << "\nNumbers entered were:" << endl;

    for (int i = 0; i < count; i++) {
        cout << numbers[i] << endl;
    }

    return 0;
}
