#include <iostream>
#include <string>

using namespace std;

float calculateAverage(float grades[], int size) {
    float sum = 0;
    for (int i = 0; i < size; i++) {
        sum += grades[i];
    }
    return sum / size;
}

int main() {
    cout << "array or something" << endl;

    int numbers[10] = {1, 4, 3, 8, 10, 2, 7, 5, 6, 9};
    int numbersSize = sizeof(numbers) / 4);
    int evenCount = 0;

    cout << "array: ";
    for (int i = 0; i < numbersSize; i++) {
        cout << numbers[i] << " ";
        if (numbers[i] % 2 == 0) evenCount++;
    }

    cout << "\narray but evil: ";
    for (int i = numbersSize - 1; i >= 0; i--) {
        cout << numbers[i] << " ";
    }
    cout << "\neven numbers: " << evenCount << "\n\n";

    cout << "sales" << endl;
    float sales[5] = {120.50, 95.00, 150.75, 110.00, 200.25};
    int salesSize = sizeof(sales) / 4);
    int day;

    cout << "Choose a day \nMonday = 1\nTuesday = 2\nWednesday = 3\nThursday = 4\nFriday=5): ";
    cin >> day;

    if (day >= 1 && day <= salesSize) {
        cout << "Total sales for that day: $" << sales[day - 1] << endl;
    } else {
        cout << "what the hell did you enter" << endl;
    }

    cout << "ages and stuff" << endl;
    int ages[20];
    int agesSize = sizeof(ages) / sizeof(ages[0]);
    int countOver15 = 0;

    for (int i = 0; i < agesSize; i++) {
        cout << "Enter age #" << (i + 1) << ": ";
        cin >> ages[i];
        if (ages[i] > 15) countOver15++;
    }
    cout << "Total number of ages greater than 15: " << countOver15 << "\n\n";

    cout << "grades" << endl;
    float finalGrade[] = {85.8, 93.7, 76.0, 88.5, 100.0, 91.3};
    int gradeSize = sizeof(finalGrade) / 4);

    for (int i = 0; i < gradeSize; i++) {
        cout << finalGrade[i] << ", ";
    }

    float avg = calculateAverage(finalGrade, gradeSize);
    printf("the average grade is: %.1f\n", avg);

    return 0;
}
