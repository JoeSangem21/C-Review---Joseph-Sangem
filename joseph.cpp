#include <iostream>
using namespace std;

 void average(int sum) {
    double average = sum / 3.0;

    if (average > 1000) {
        cout << "Turn on filtration." << endl;
    }

    else {
        cout << "The levels are okay. " << endl;
}

    }

int main()
{
    int carbondioxide;
    int sum = 0;

    for (int i = 1; i < 4; i++) {
        cout << "Enter the Carbon Dioxide Level: " << endl;
        cin >> carbondioxide;
        sum += carbondioxide;
    }

    average(sum);
    return 0;
}