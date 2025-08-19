// Documentation Section

/*
File Name : Lab 61
Author : Hamza Alsayed Almradny
Version : V.1
Purpose : Finds and removes a specific element from a vector of strings.
Date : 15/8/2025
*/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm> 
using namespace std;

int main() {
    
    vector<string> groceryList = { "milk", "bread", "eggs", "butter", "cheese", "yogurt", "apples" };

    cout << "Current grocery list:" << endl;
    for (const string& item : groceryList) {
        cout << "- " << item << endl;
    }

    string itemToRemove;
    
    cout << "\nEnter an item to remove from the list: ";
    getline(cin, itemToRemove);

   
    auto it = find(groceryList.begin(), groceryList.end(), itemToRemove);

    
    if (it != groceryList.end()) {
        
        groceryList.erase(it);
        cout << "\nItem '" << itemToRemove << "' removed successfully." << endl;

        
        cout << "Updated grocery list:" << endl;
        for (const string& item : groceryList) {
            cout << "- " << item << endl;
        }
    }
    else {
        
        cout << "\nItem '" << itemToRemove << "' not found in the list." << endl;
    }

    return 0;
}