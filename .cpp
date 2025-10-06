#include <iostream>
#include <cctype> // for tolower
using namespace std;

void task_1() {
    int dayNumber;
    cout << "Enter the number of the day of the week (1-7): ";
    cin >> dayNumber;

    switch(dayNumber) {
        case 1: cout << "Monday" << endl; break;
        case 2: cout << "Tuesday" << endl; break;
        case 3: cout << "Wednesday" << endl; break;
        case 4: cout << "Thursday" << endl; break;
        case 5: cout << "Friday" << endl; break;
        case 6: cout << "Saturday" << endl; break;
        case 7: cout << "Sunday" << endl; break;
        default: cout << "Incorrect day number!" << endl;
    }
}

void task_2() {
    char op; 
    cout << "Enter an operator (+, -, *, /): ";
    cin >> op; 
    switch (op) {
        case '+': cout << "Addition" << endl; break;
        case '-': cout << "Subtraction" << endl; break;
        case '*': cout << "Multiplication" << endl; break;
        case '/': cout << "Division" << endl; break;
        default: cout << "Unknown operator" << endl;
    }
}

void task_3() {
    int grade; 
    cout << "Enter grade (from 1 to 5): ";
    cin >> grade;

    switch (grade) {
        case 5: cout << "Excellent" << endl; break;
        case 4: cout << "Good" << endl; break;
        case 3: cout << "Satisfactory" << endl; break;
        case 2: cout << "Unsatisfactory" << endl; break;
        case 1: cout << "Very Poor" << endl; break;
        default: cout << "Invalid input" << endl;
    }
}

void task_4() {
    double num1, num2;
    char operation;

    cout << "Enter the first number: ";
    cin >> num1;

    cout << "Enter the operation (+, -, *, /): ";
    cin >> operation;

    cout << "Enter the second number: ";
    cin >> num2;

    double result;

    switch (operation) {
        case '+': result = num1 + num2; break;
        case '-': result = num1 - num2; break;
        case '*': result = num1 * num2; break;
        case '/':
            if (num2 != 0) {
                result = num1 / num2;
            } else {
                cout << "Error: Division by zero!" << endl;
                return;
            }
            break;
        default:
            cout << "Error: Unknown operation!" << endl;
            return;
    }

    cout << "Result: " << num1 << " " << operation << " " << num2 << " = " << result << endl;
}

void task_5() {
    int monthNumber; 
    cout << "Enter the month number (1-12): ";
    cin >> monthNumber;

    if (monthNumber == 2) {
        cout << "February has 28 days" << endl;
    } else if (monthNumber == 4 || monthNumber == 6 || monthNumber == 9 || monthNumber == 11) {
        cout << "This month has 30 days" << endl;
    } else if (monthNumber >= 1 && monthNumber <= 12) {
        cout << "This month has 31 days" << endl;
    } else {
        cout << "Invalid month number!" << endl;
    }
}

void task_6() {
    char firstLetter;
    cout << "Enter the first letter of the country: ";
    cin >> firstLetter;

    firstLetter = tolower(static_cast<unsigned char>(firstLetter));

    switch (firstLetter) {
        case 'a': cout << "Australia" << endl; break;
        case 'b': cout << "Brazil" << endl; break;
        case 'c': cout << "Canada" << endl; break;
        case 'd': cout << "Denmark" << endl; break;
        case 'e': cout << "Egypt" << endl; break;
        case 'f': cout << "France" << endl; break;
        case 'g': cout << "Germany" << endl; break;
        case 'h': cout << "Hungary" << endl; break;
        case 'i': cout << "India" << endl; break;
        case 'j': cout << "Japan" << endl; break;
        case 'k': cout << "Kenya" << endl; break;
        case 'l': cout << "Lebanon" << endl; break;
        case 'm': cout << "Mexico" << endl; break;
        case 'n': cout << "Norway" << endl; break;
        case 'o': cout << "Oman" << endl; break;
        case 'p': cout << "Peru" << endl; break;
        case 'q': cout << "Qatar" << endl; break;
        case 'r': cout << "Russia" << endl; break;
        case 's': cout << "Spain" << endl; break;
        case 't': cout << "Turkey" << endl; break;
        case 'u': cout << "United Kingdom" << endl; break;
        case 'v': cout << "Vietnam" << endl; break;
        case 'w': cout << "Sweden" << endl; break;
        case 'x': cout << "No country starts with X" << endl; break;
        case 'y': cout << "Yemen" << endl; break;
        case 'z': cout << "Zimbabwe" << endl; break;
        default: cout << "No country starts with that letter in the list." << endl;
    }
}

void task_7() {
    int choice;
    while (true) {
        cout << "\nMenu:\n";
        cout << "1. Start\n";
        cout << "2. Settings\n";
        cout << "3. Exit\n";
        cout << "Select an option (1-3): ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "You selected Start.\n";
                break;
            case 2:
                cout << "You selected Settings.\n";
                break;
            case 3:
                cout << "Exiting the program.\n";
                return;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
        cout << endl;
    }
}

void task_8() {
    int monthNumber;
    cout << "Enter the month number (1-12): ";
    cin >> monthNumber;

    switch (monthNumber) {
        case 12:
        case 1:
        case 2:
            cout << "Winter" << endl;
            break;
        case 3:
        case 4:
        case 5:
            cout << "Spring" << endl;
            break;
        case 6:
        case 7:
        case 8:
            cout << "Summer" << endl;
            break;
        case 9:
        case 10:
        case 11:
            cout << "Autumn" << endl;
            break;
        default:
            cout << "Invalid month number! Please enter a number from 1 to 12." << endl;
    }
}

void task_9() {
    int colorNumber;
    cout << "Enter a number (1-7) to get the corresponding rainbow color: ";
    cin >> colorNumber;

    switch (colorNumber) {
        case 1:
            cout << "Red" << endl;
            break;
        case 2:
            cout << "Orange" << endl;
            break;
        case 3:
            cout << "Yellow" << endl;
            break;
        case 4:
            cout << "Green" << endl;
            break;
        case 5:
            cout << "Blue" << endl;
            break;
        case 6:
            cout << "Indigo" << endl;
            break;
        case 7:
            cout << "Violet" << endl;
            break;
        default:
            cout << "Invalid input! Please enter a number from 1 to 7." << endl;
    }
}

void task_10() {
    char symbol; 
    cout << "Enter a character: ";
    cin >> symbol;

    switch (symbol) {
        case '0': case '1': case '2': case '3': case '4':
        case '5': case '6': case '7': case '8': case '9':
            cout << "The entered character is a digit." << endl;
            break;

        case 'a': case 'b': case 'c': case 'd': case 'e': case 'f': case 'g':
        case 'h': case 'i': case 'j': case 'k': case 'l': case 'm': case 'n':
        case 'o': case 'p': case 'q': case 'r': case 's': case 't': case 'u':
        case 'v': case 'w': case 'x': case 'y': case 'z':
            cout << "The entered character is a lowercase letter." << endl;
            break;

        case 'A': case 'B': case 'C': case 'D': case 'E': case 'F': case 'G':
        case 'H': case 'I': case 'J': case 'K': case 'L': case 'M': case 'N':
        case 'O': case 'P': case 'Q': case 'R': case 'S': case 'T': case 'U':
        case 'V': case 'W': case 'X': case 'Y': case 'Z':
            cout << "The entered character is an uppercase letter." << endl;
            break;

        default:
            cout << "The entered character is of another type." << endl;
            break;
    }
}

int main() {
    task_1();
    task_2();
    task_3();
    task_4();
    task_5();
    task_6();
    task_7();
    task_8();
    task_9();
    task_10();
    return 0;
}
