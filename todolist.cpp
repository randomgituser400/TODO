#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Task
{
public:
    string name;
    string priority;
    string description;
    string date;

    Task(string name, 
        string priority, 
        string description, 
        string date)
    {
        this->name = name;
        this->priority = priority;
        this->description = description;
        this->date = date;
    }
};

vector<Task> tasks;

void clearScreen()
{
    system("cls");
}

void addTask()
{
    clearScreen();

    string name;
    string priority;
    string description;
    string date;

    cin.ignore();

    cout << "Task name: ";
    getline(cin, name);

    cout << "Priority: ";
    getline(cin, priority);

    cout << "Description: ";
    getline(cin, description);

    cout << "Date: ";
    getline(cin, date);

    Task t(name, priority, description, date);

    tasks.push_back(t);

    cout << "\nTask added!\n";
}

void showTasks()
{
    clearScreen();

    if (tasks.empty())
    {
        cout << "No tasks!\n";
        return;
    }

    for (int i = 0; i < tasks.size(); i++)
    {
        cout << "\nTask " << i + 1 << endl;

        cout << "Name: " << tasks[i].name << endl;
        cout << "Priority: " << tasks[i].priority << endl;
        cout << "Description: " << tasks[i].description << endl;
        cout << "Date: " << tasks[i].date << endl;
    }
}

void deleteTask()
{
    clearScreen();

    int index;

    cout << "Enter task number: ";
    cin >> index;

    if (index > 0 && index <= tasks.size())
    {
        tasks.erase(tasks.begin() + index - 1);

        cout << "task deleted!\n";
    }
    else
    {
        cout << "wrong index!\n";
    }
}

void searchTask()
{
    clearScreen();

    string search;

    cin.ignore();

    cout << "Enter task name: ";
    getline(cin, search);

    bool found = false;

    for (int i = 0; i < tasks.size(); i++)
    {
        if (tasks[i].name == search)
        {
            cout << "\nFound Task:\n";

            cout << "Name: "<< tasks[i].name <<endl;
            cout << "Priority: "<< tasks[i].priority <<endl;
            cout << "Description: "<< tasks[i].description <<endl;
            cout << "Date: " <<tasks[i].date <<endl;

            found= true;
        }
    }

    if ( !found)
    {
        cout<< "Task not found!\n";
    }
}

void editTask()
{
    clearScreen();

    int index;

    cout<< "Enter task number: ";
    cin>> index;

    if (index> 0 && index<= tasks.size())
    {
        cin.ignore();

        cout<< "New name: ";
        getline(cin, tasks[index - 1].name);

        cout<< "New priority: ";
        getline(cin, tasks[index - 1].priority);

        cout<< "New description: ";
        getline(cin, tasks[index - 1].description);

        cout<< "New date: ";
        getline(cin, tasks[index - 1].date);

        cout<< "Task updated\n";
    }
    else
    {
        cout<< "Wrong index!\n";
    }
}

bool compareTasks(Task a, Task b)
{
    return a.name < b.name;
}

void sortTasks()
{
    clearScreen();

    sort(tasks.begin(), tasks.end(), compareTasks);

    cout << "Tasks sorted by name\n";
}

int main()
{   int choice;

    while (true)
    {
        cout << "\n===== TO DO LIST =====\n";
        cout << "1. Add Task\n";
        cout << "2. Show Tasks\n";
        cout << "3. Delete Task\n";
        cout << "4. Search Task\n";
        cout << "5. Edit Task\n";
        cout << "6. Sort Tasks\n";
        cout << "0. Exit\n";

        cout << "Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addTask();
            break;

        case 2:
            showTasks(); break;

        case 3:
            deleteTask();
            break;

        case 4:
            searchTask();
            break;

        case 5:
            editTask();
            break;

        case 6:
            sortTasks(); break;

        case 0:
            return 0;

        default:
            cout << "Wrong choice!\n";
        }
    }
}
