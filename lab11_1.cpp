#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    string grades[] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};
    string line;

    srand(time(0));

    cout << "Press Enter 3 times to reveal your future.";

    for (int i = 0; i < 3; i++) {
        getline(cin, line);
    }

    int index = rand() % 9;
    cout << "You will get " << grades[index] << " in this 261102." << endl;

    return 0;
}