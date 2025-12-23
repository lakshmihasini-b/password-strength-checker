#include <iostream>
#include <string>
using namespace std;

int main() {
    string password;
    int attempts = 3;

    while (attempts > 0) {
        int upper = 0, lower = 0, digit = 0, special = 0;

        cout << "\nEnter password: ";
        cin >> password;

        // Check each character
        for (int i = 0; i < password.length(); i++) {
            if (password[i] >= 'A' && password[i] <= 'Z')
                upper = 1;
            else if (password[i] >= 'a' && password[i] <= 'z')
                lower = 1;
            else if (password[i] >= '0' && password[i] <= '9')
                digit = 1;
            else
                special = 1;   // any other character
        }

        // Check conditions
        if (password.length() < 8) {
            cout << "Password must be at least 8 characters long.\n";
        }
        else if (!upper) {
            cout << "Password must contain at least one uppercase letter.\n";
        }
        else if (!lower) {
            cout << "Password must contain at least one lowercase letter.\n";
        }
        else if (!digit) {
            cout << "Password must contain at least one digit.\n";
        }
        else if (!special) {
            cout << "Password must contain at least one special character.\n";
        }
        else {
            cout << "Password is STRONG!\n";
            break;
        }

        attempts--;
        cout << "Attempts left: " << attempts << endl;
    }

    if (attempts == 0) {
        cout << "\n Maximum attempts reached. Try again later.\n";
    }

    return 0;
}
