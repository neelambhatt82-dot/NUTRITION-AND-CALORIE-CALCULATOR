#include <iostream>
#include <cctype>

using namespace std;

// Function to calculate calories
void caloriesFunc()
{
    double fat, carbohydrates, protein;
    double fatCalories, carbohydrateCalories, proteinCalories;
    double totalCalories;

    cout << "\nEnter the number of grams of fat: ";
    cin >> fat;

    cout << "Enter the number of grams of carbohydrates: ";
    cin >> carbohydrates;

    cout << "Enter the number of grams of protein: ";
    cin >> protein;

    fatCalories = fat * 9;
    carbohydrateCalories = carbohydrates * 4;
    proteinCalories = protein * 4;

    totalCalories = fatCalories + carbohydrateCalories + proteinCalories;

    cout << "\nTotal Calories: " << totalCalories << " calories\n";
}

// Vegetarian list
void showVegetarianProteinList()
{
    cout << "\n===== Vegetarian Protein Sources =====\n";
    cout << "Lentils - 9.0g\n";
    cout << "Chickpeas - 8.9g\n";
    cout << "Tofu - 8.0g\n";
    cout << "Almonds - 21.0g\n";
    cout << "Peanuts - 25.8g\n";
}

// Non-veg list
void showNonVegetarianProteinList()
{
    cout << "\n===== Non-Vegetarian Protein Sources =====\n";
    cout << "Chicken - 31g\n";
    cout << "Fish - 25g\n";
    cout << "Eggs - 13g\n";
}

// Fruits list
void showFruitList()
{
    cout << "\n===== Fruits =====\n";
    cout << "Guava, Banana, Apple, Mango\n";
}

// Login function
bool login(const string& storedUsername, const string& storedPassword)
{
    string u, p;

    cout << "\nUsername: ";
    cin >> u;

    cout << "Password: ";
    cin >> p;

    if (u == storedUsername && p == storedPassword)
    {
        cout << "Login successful!\n";
        return true;
    }

    cout << "Invalid credentials!\n";
    return false;
}

// User details
void userDetails()
{
    double height, weight;
    int age;

    cout << "\nEnter height (cm): ";
    cin >> height;

    cout << "Enter weight (kg): ";
    cin >> weight;

    cout << "Enter age: ";
    cin >> age;

    cout << "\nHeight: " << height << " cm\n";
    cout << "Weight: " << weight << " kg\n";
    cout << "Age: " << age << "\n";
}

int main()
{
    string command;
    string username, password;
    bool isRegistered = false;
    bool isLoggedIn = false;
    string foodChoice;

    showFruitList();

    while (true)
    {
        cout << "\n===== MENU =====\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. User Details\n";
        cout << "4. Calculate Calories\n";
        cout << "5. Protein List\n";
        cout << "6. Exit\n";

        cout << "Enter choice: ";
        cin >> command;

        // FIXED ERROR AROUND LINE 95
        for (size_t i = 0; i < command.length(); i++)
        {
            command[i] = tolower(command[i]);
        }

        if (command == "6" || command == "exit")
        {
            break;
        }

        else if (command == "1")
        {
            cout << "Enter username: ";
            cin >> username;

            cout << "Enter password: ";
            cin >> password;

            isRegistered = true;
        }

        else if (command == "2")
        {
            if (!isRegistered)
            {
                cout << "Please register first!\n";
            }
            else if (login(username, password))
            {
                isLoggedIn = true;
            }
        }

        else if (command == "3")
        {
            if (!isLoggedIn)
            {
                cout << "Login first!\n";
            }
            else
            {
                userDetails();
            }
        }

        else if (command == "4")
        {
            if (!isLoggedIn)
            {
                cout << "Login first!\n";
            }
            else
            {
                caloriesFunc();
            }
        }

        else if (command == "5")
        {
            cout << "veg or non-veg: ";
            cin >> foodChoice;

            // FIXED ERROR AROUND LINE 125
            for (size_t i = 0; i < foodChoice.length(); i++)
            {
                foodChoice[i] = tolower(foodChoice[i]);
            }

            if (foodChoice == "veg")
            {
                showVegetarianProteinList();
            }
            else if (foodChoice == "non-veg")
            {
                showNonVegetarianProteinList();
            }
            else
            {
                cout << "Invalid choice!\n";
            }
        }

        else
        {
            cout << "Invalid option!\n";
        }
    }

    return 0;
}
