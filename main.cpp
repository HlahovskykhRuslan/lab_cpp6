#include <iostream>
using namespace std;

// обявлення функцій
void task35();
void task98();

int input_n();
void input_float(float arr[], int n);
void input_int(int arr[], int n);
void output_float(float arr[], int n);
void output_int(int arr[], int n);

bool check_max(float arr[], int n, float &min);
int delete_elements(int arr[], int n);

int main()
{
    // змінна меню
    int menu;

    // цикл меню
    do
    {
        cout << "menu" << endl;
        cout << "1 - Array35" << endl;
        cout << "2 - Array98" << endl;
        cout << "exit = -1" << endl;
        cout << "enter menu = ";

        cin >> menu;

        // вибір завдання
        switch (menu)
        {
        case 1:
        {
            task35();
        }
        break;

        case 2:
        {
            task98();
        }
        break;

        case -1:
        {
            cout << "program end" << endl;
        }
        break;

        default:
        {
            cout << "wrong number" << endl;
        }
        break;
        }
    }
    while (menu != -1);

    return 0;
}

// функція введення N
int input_n()
{
    int n;

    cout << "n (2-50) = ";
    cin >> n;

    // перевірка N
    while (n < 2 || n > 50)
    {
        cout << "n should be 2-50" << endl;
        cout << "n = ";
        cin >> n;
    }

    return n;
}

// введення масиву float
void input_float(float arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "element " << i + 1 << " = ";
        cin >> arr[i];
    }
}

// введення масиву int
void input_int(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "element " << i + 1 << " = ";
        cin >> arr[i];
    }
}

// виведення масиву float
void output_float(float arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// виведення масиву int
void output_int(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// пошук мінімального локального максимуму
bool check_max(float arr[], int n, float &min)
{
    bool find = false;

    // перевірка всіх елементів
    for (int i = 0; i < n; i++)
    {
        bool max = false;

        // перший елемент
        if (i == 0)
        {
            max = arr[i] > arr[i+1];
        }

        // останній елемент
        else if (i == n - 1)
        {
            max = arr[i] > arr[i-1];
        }

        // інші елементи
        else
        {
            max = arr[i] > arr[i-1] && arr[i] > arr[i+1];
        }

        // пошук найменшого максимуму
        if (max)
        {
            if (find == false || arr[i] < min)
            {
                min = arr[i];
                find = true;
            }
        }
    }

    return find;
    return 0;
}

// видалення елементів, які повторюються менше 3 разів
int delete_elements(int arr[], int n)
{
    int i = 0;

    // перевірка елементів масиву
    while (i < n)
    {
        int count = 0;

        // підрахунок повторень
        for (int j = 0; j < n; j++)
        {
            if (arr[j] == arr[i])
            {
                count++;
            }
        }

        // якщо елемент повторюється менше 3 разів
        if (count < 3)
        {
            int x = arr[i];
            int j = 0;

            // видалення однакових елементів
            while (j < n)
            {
                if (arr[j] == x)
                {
                    // зсув масиву вліво
                    for (int k = j; k < n - 1; k++)
                    {
                        arr[k] = arr[k+1];
                    }

                    n--;
                }
                else
                {
                    j++;
                }
            }
        }
        else
        {
            i++;
        }
    }

    return n;
    return 0;
}

// завдання Array35
void task35()
{
    // змінні
    float arr[50];
    float min;
    int n;

    // введення масиву
    n = input_n();
    input_float(arr, n);

    // виведення масиву
    cout << "Array: ";
    output_float(arr, n);

    // пошук мінімального локального максимуму
    if (check_max(arr, n, min))
    {
        cout << "min local max = " << min << endl;
    }
    else
    {
        cout << "max not found" << endl;
    }
}

// завдання Array98
void task98()
{
    // змінні
    int arr[50];
    int n;

    // введення масиву
    n = input_n();
    input_int(arr, n);

    // виведення масиву
    cout << "Array: ";
    output_int(arr, n);

    // видалення елементів
    n = delete_elements(arr, n);

    // виведення результату
    cout << "new size = " << n << endl;
    cout << "new array: ";
    output_int(arr, n);
}