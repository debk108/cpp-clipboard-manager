
#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Entry {
    int id;
    string text;
    string timestamp;
};

int main() {
    vector<Entry> entries;
    int choice;
    int nextId = 1;

    do {
        cout << "\n===== CLIPBOARD MANAGER =====\n";
        cout << "1. Add new entry\n";
        cout << "2. View all entries\n";
        cout << "3. Search an entry\n";
        cout << "4. Delete an entry\n";
        cout << "5. Exit\n";
        cout << "Choose: ";

        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1: {
                Entry e;
                e.id = nextId++;

                cout << "Enter text: ";
                getline(cin, e.text);

                cout << "Enter timestamp: ";
                getline(cin, e.timestamp);

                entries.push_back(e);
                cout << "Entry added!\n";
                break;
            }

            case 2: {
                if (entries.empty()) {
                    cout << "No entries found.\n";
                    break;
                }

                for (const Entry &e : entries) {
                    cout << "\nID: " << e.id;
                    cout << "\nText: " << e.text;
                    cout << "\nTimestamp: " << e.timestamp << "\n";
                }
                break;
            }

            case 3: {
                string query;
                cout << "Search text: ";
                getline(cin, query);

                bool found = false;

                for (const Entry &e : entries) {
                    if (e.text.find(query) != string::npos) {
                        cout << "\nID: " << e.id;
                        cout << "\nText: " << e.text;
                        cout << "\nTimestamp: " << e.timestamp << "\n";
                        found = true;
                    }
                }

                if (!found)
                    cout << "No matching entry found.\n";

                break;
            }

            case 4: {
                int id;
                cout << "Enter ID to delete: ";
                cin >> id;

                bool found = false;

                for (int i = 0; i < entries.size(); i++) {
                    if (entries[i].id == id) {
                        entries.erase(entries.begin() + i);
                        found = true;
                        cout << "Entry deleted!\n";
                        break;
                    }
                }

                if (!found)
                    cout << "Entry not found.\n";

                break;
            }

            case 5:
                cout << "Goodbye!\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 5);

    return 0;
}
