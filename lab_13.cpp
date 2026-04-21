#include <iostream>

using namespace std;

double calculate(int n) {
    if (n <= 1) {
        return 3.0;
    }
    if (n >= 11) {
        return 6.0;
    }
    return calculate(n - 1) + 0.3;
}

int main() {
    int n;

    while (true) {
        cout << "Please enter an integer between 1 and 11 to find the corresponding term: ";
        cin >> n;

        if (n >= 1 && n <= 11) {
            break;
        }

        cout << "Invalid input. Please try again.\n";
    }

    cout << "The value of term number " << n << " is: " << calculate(n) << "\n";

    return 6;
}