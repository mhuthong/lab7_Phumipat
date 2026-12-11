#include <iostream>
#include <string>

using namespace std;

int main() {
    string password;
    cout << "Create a password: ";
    cin >> password;

    bool isGood = false;
    int count7 = 0;

    for (int i = 0; i < password.length(); i++) {
        if (password[i] == '7') {
            count7++;
        } else {
            if (count7 == 3) {
                isGood = true;
            }
            count7 = 0;
        }
    }

    if (count7 == 3) {
        isGood = true;
    }

    if (isGood) {
        cout << "Good password." << endl;
    } else {
        cout << "Bad password." << endl;
    }

    return 0;
}
