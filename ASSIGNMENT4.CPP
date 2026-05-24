#include <iostream>
#include <string>

using namespace std;

// Function to determine pass/fail status based on average marks
void displayPassFailStatus(double average) {
    if (average >= 50.0) {
        cout << "Status: PASSED\n";
    } else {
        cout << "Status: FAILED\n";
    }
}

int main() {
    
    string studentName;
    double mark1, mark2, mark3;
    double total, average;
    char choice;

    cout << "=== Student Result Management System ===\n\n";

    // Input and processing loop for multiple students
    do {

        cout << "Enter student's name: ";
        cin.ignore(); 
        getline(cin, studentName); 

        cout << "Enter marks for Subject 1: ";
        cin >> mark1;
        cout << "Enter marks for Subject 2: ";
        cin >> mark2;
        cout << "Enter marks for Subject 3: ";
        cin >> mark3;

        // calculating the Total and Average Marks
        total = mark1 + mark2 + mark3;
        average = total / 3.0;

        // Displaying the calculated results
        cout << "\n--- Performance Summary for " << studentName << " ---\n";
        cout << "Total Marks  : " << total << "\n";
        cout << "Average Mark : " << average << "\n";

        // Display pass/fail status based on average marks
        displayPassFailStatus(average);
        
        cout << "-------------------------------------------\n";

        
        cout << "Do you want to enter another student? (y/n): ";
        cin >> choice;
        cout << "\n";

    } while (choice == 'y' || choice == 'Y'); // Loop continues if user enters 'y' or 'Y'

    cout << "Thank you for using the Student Result Management System!\n";

    return 0;
}