#include <iostream>
using namespace std;

void temperature(float average) {
    if (average >= 140) {
        cout << "too much carbon";
    } else {
        cout << "too much nitrogen";
    }
}

int main() 
{
    int temp;
    int total = 0;
    int average = 0;
    int sum = 3;

    for (int i = 1; i <= sum; i++) {
        cout << "enter temp: ";
        cin >> temp;
        total += temp;
    }

    average = total / sum;
    temperature(average);

    return 0; 
}