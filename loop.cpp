#include <iostream>
using namespace std;


// print a character 5 times
void printCharFiveTimes(char c) {
    for (int i = 0; i < 5; i++) {
        cout << c;
    }
    cout << endl; // to next line after printing
}

int main() {
    printCharFiveTimes('A');
    return 0;
}
