#include <iostream>
#include <limits>   
using namespace std;

void print_tasks(string task[], int task_count)
{
    cout << "Tasks To Do: " << endl;
    cout << "-----------------------------------" << endl;
    for (int i = 0; i < task_count; i++)
    {
        cout << "Task " << i + 1 << " : " << task[i] << endl;
    }
    cout << "----------------------------------" << endl;
}

int main()
{
    string task[10];
    int task_count = 0;

    int option = -1;
    while (option != 0)
    {
        cout << "--- TO DO LIST ---" << endl;
        cout << "1 - To Add New Task" << endl;
        cout << "2 - To View Tasks" << endl;
        cout << "3 - Delete A Task" << endl;
        cout << "0 - Terminate the Program" << endl;
        cin >> option;

        switch (option)
        {
        case 1:
        {
            if (task_count > 9)
            {
                cout << "*** TASK LIST IS FULL ***" << endl;
            }
            else
            {
                cout << "Enter a new task: ";
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                getline(cin, task[task_count]);
                task_count++;
            }
            break;
        }
        case 2:
            print_tasks(task, task_count);
            break;
        case 3:
        {
            int del_task;
            cout << "Enter the task number to delete: ";
            cin >> del_task;

            if (del_task < 1 || del_task > task_count)
            {
                cout << "YOU ENTERED INVALID TASK NUMBER!" << endl;
                break;
            }

            for (int i = del_task - 1; i < task_count - 1; i++)
            {
                task[i] = task[i + 1];
            }
            task_count--;
            break;
        }
        }
    }
}
