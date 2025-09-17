#include <iostream>
#include <string>
#include <conio.h>
using namespace std;
//Cha Ying Lor
//Madlib

struct Entry {
    string type;
    string input;
};

int main() {
    Entry entries[] = {
        {"place real or fake", ""},
        {"noun", ""},
        {"name", ""},
        {"dream or goal", ""},
        {"objective to achieve dream", ""},
        {"place real or fake", ""},
        {"title or nickname", ""},
        {"noun", ""},
        {"noun", ""},
        {"animal, beast, or person", ""},
        {"superpower", ""},
        {"evil action", ""},
        {"dream or nightmare", ""},
    };

    int numEntries = sizeof(entries) / sizeof(entries[0]);

    for (int i = 0; i < numEntries; ++i) {
        cout << "Enter a " << entries[i].type << ": ";
        getline(cin, entries[i].input); 
    }

    char fixChoice;
    do {
        cout << "\nWould you like to fix any mistakes? (y/n): ";
        cin >> fixChoice;
        cin.ignore();

        if (fixChoice == 'y' || fixChoice == 'Y') {
            int entryToFix;
            cout << "Which word would you like to fix? (1 to " << numEntries << "): ";
            cin >> entryToFix;
            cin.ignore(); 

            if (entryToFix >= 1 && entryToFix <= numEntries) {
                cout << "Re-enter the " << entries[entryToFix - 1].type << ": ";
                getline(cin, entries[entryToFix - 1].input);
            }
            else {
                cout << "Invalid entry number!\n";
            }
        }
    } while (fixChoice == 'y' || fixChoice == 'Y');

    cout << "\nHere is your Madlib story:\n";
    cout << "In the land of " << entries[0].input << ". There lived a " << entries[1].input << " named " << entries[2].input << ".\n";
    cout << "They had a dream to be " << entries[3].input << ". And to achieve that dream they would need to " << entries[4].input << ".\n";
    cout << "And so they set out to the mystical land of " << entries[5].input << ". Where it was known as the " << entries[6].input << ", it is a land remebered for its " << entries[7].input << " and " << entries[8].input << ".\n";
    cout << "As the days passed " << entries[2].input << " would encounter a " << entries[9].input << " that had the power of " << entries[10].input << ".\n";
    cout << "With it the " << entries[9].input << " used their powers to " << entries[11].input << " leaving " << entries[2].input << " exhausted and eventually fell unconcious.\n";
    cout << "When " << entries[2].input << " awoke they would find themselves back home. Releived to realize their journey was only a " << entries[12].input << ".";

    (void)_getch();
    return 0;
}