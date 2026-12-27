#include <iostream>
using namespace std;

int main() {
    int seconds, hours, minutes, remaining;

    cout << "Enter seconds: ";
    cin >> seconds;

    hours = seconds / 3600;
    minutes = (seconds % 3600) / 60;
    remaining = seconds % 60;

    cout << hours << ":" << minutes << ":" << remaining << endl;

    return 0;
}