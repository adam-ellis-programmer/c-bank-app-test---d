#include <iostream>
#include <vector>
using namespace std;

enum MenuOption {
    ListAccounts = 1,
    DisplayAcc,
    AddAcc,
    DeleteAcc,
};

void showMenu() {
    cout << string(30, '=')  << "\n"
        << "        Adam's Bank" << "\n"
        << string(30,'=')    << "\n"
        << "1-Display Accounts"  << "\n"
        << "2-Add Account"       << "\n"
        << "3-Delete Account"    << "\n"
        << string(30,'=')    << "\n";
}

// ------------ READ LINE ----------------------------
string readLine(const string& prompt) {
    string test = prompt;

    cout << prompt;
    string line;
    if (!getline(cin, line)) {
        cout << "\nGoodbye!" << endl;
        exit(0);
    }
    return line;
}



/*
 * const string& prompt in a parameter list says:
 * "this function promises not to change whatever is passed in as prompt."
 * Every function makes its own promise in its own parameter list. C++ checks each
 * function separately.
 */
// -------- READ INTEGER FUNCTION --------------------
int readInt(const string& prompt) {
    cout << "test: " << prompt << "\n";
    while (true) {
        string text = readLine(prompt);
        try {
            size_t used = 0;
            int value = stoi(text, &used);
            if (used == text.size()) { // reject things like 12dkg
                return value;
            }

        } catch (const exception& e) {
            // ....
        }

        cout << "Please enter a whole number: ";
    }
}
// -------- READ INTEGER FUNCTION ENDS --------------------


// ------ classes ----------

class Account {
private:
    string name;
    int balance;
    int id;

    public:
    int getId() const {
        return id;
    }
    string getName() const {
        return name;
    }

    int getBalance() const {
        return balance;
    }
    void setBalance(const int& newBalance) {
        balance = newBalance;
    }
    void setName(const string& newName) {
        name = newName;
    }
};

// ------ classes end -----------

// ------------- app functions ------------------------

const  vector<Account>& getAccounts();

void openAccount(const string& ownerName, long long openingBalancePence) {
    // The Account constructor validates the name and balance (and may throw).
    accounts.push_back(Account(ownerName, openingBalancePence));
    return accounts.back();
}

void listAccounts() {
    cout << "Listing accounts" << endl;
}

void displayAccount(const int& id) {
    cout << "display account" << endl;
}

void addAccount(const string& data) {
    cout << "adding account from function..." << endl;
}


void deleteAccount(const string& prompt) {
    //...
}

// ------------- app functions end ------------------------


// ------------- program -----------------------------------

int main() {

    enum ACCESS_LEVEL {
        SALES = 1,
        MANAGEMENT,
        ADMIN,
        CEO,
      };

    // ------- while loop ------------------------
    while (true) {
    showMenu(); // display
        int choice = readInt("Choose an option (1-3): "); // wait
        cout << "YOU SELECTED : " << choice << "\n"; // move on
        cout << "ENUM CHECK : " << ACCESS_LEVEL::ADMIN << endl;
        try {

            // switch (MenuOption(choice)) {
            switch (static_cast<MenuOption>(choice)) {
                // menuOptions.display (returns 1) js eq
                case MenuOption::ListAccounts: listAccounts(); break;
                case MenuOption::DisplayAcc: displayAccount(1); break;
                case MenuOption::AddAcc: addAccount("test"); break;
                case MenuOption::DeleteAcc: deleteAccount("test"); break;
                default: cout << "\nPlease enter a whole number: ";
            }

            break;

        } catch (...) {
        }

    }

    // --------------- while loop ends ---------------------------

    return 0;
}




