//Developed by Juan Cabrera Sanchez
//Beginner C++ programmer

#include <string>
#include <vector>
#include <iomanip>
#include <iostream>

using namespace std;

struct Expense{
        string description;
        string category;
        double amount;
    };

void displayMenu();
void addExpense(vector<Expense> &expenses);
void viewExpenses(vector<Expense> &expenses);
void viewTotalSpent(vector<Expense> &expenses);
void quitProgram();

int main(){

    vector<Expense> expenses;
    int userChoice;

    while (true){
        displayMenu();
        cin >> userChoice;
        if(userChoice == 1){
            addExpense(expenses);
        } else if (userChoice == 2){
            viewExpenses(expenses);
        } else if (userChoice == 3){
            viewTotalSpent(expenses);
        } else if (userChoice == 4){
            quitProgram(); 
            break;
        } else {
            cout << "That is not an option, try again!";
        }
}

}

void displayMenu(){

    cout << endl << "\n\tExpense Tracker Menu" << endl;
    cout << "\n1. Add Expense"; 
    cout << "\n2. View Expenses";
    cout << "\n3. View Total Spent";
    cout << "\n4. Quit" << endl;

    cout << "\nType in the option #: ";

}

void addExpense(vector<Expense> &expenses){
    string choice;
    Expense newExpense;
    while (true){
        cin.ignore();
        cout << endl << "\nEnter the expense's name: ";
        getline(cin, newExpense.description);
        
        cout << endl << "Enter the expense's category: ";
        getline(cin, newExpense.category);

        cout << endl << "Enter the expense amount $";
        cin >> newExpense.amount;

        expenses.push_back(newExpense);

        cout << endl << "\nExpense added successfully";
        cout << endl << "\nWould you like to add more expenses? (Y/N)";
        cin >> choice;

        if(choice == "y" || choice == "Y"){
            true;
        } else if(choice == "n" || choice == "N"){
            return;
        } else {
            cout << endl << "\nNot a choice, returning to main menu.";
            return;
        }
    }

}

void viewExpenses(vector<Expense> &expenses){

    if (expenses.empty()){
        cout << endl << "Expense list is empty!";
        return;
    }

    cout << fixed << showpoint << setprecision(2);

    for(int i = 0; i < expenses.size(); i ++){
        cout << endl << "Category: " << expenses[i].category;
        cout << endl << "Name: " << expenses[i].description;
        cout << endl << "Amount: $" << expenses[i].amount;
        cout << endl;
    }
    
}

void viewTotalSpent(vector<Expense> &expenses){

    double totalSpent = 0;

    if (expenses.empty()){
        cout << endl << "The expense list is empty!";
        return;
    }

    for(int i = 0; i < expenses.size(); i ++){
        totalSpent = totalSpent + expenses[i].amount;
    }

    cout << fixed << showpoint << setprecision(2);
    cout << endl << "This is the total amount spent: $" << totalSpent;
}

void quitProgram(){

    cout<< endl << "Quitting program, goodbye!";
    return;

}