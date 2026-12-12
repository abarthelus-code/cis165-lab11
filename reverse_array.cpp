#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    const int SIZE = 9;
    int numbers[SIZE];
    int temp;

    srand(time(0));

    for (int i = 0; i < SIZE; i = i + 1)
    {
        numbers[i] = rand() % 20 + 1;
    }

    cout << "Original Numbers: ";
    for (int i = 0; i < SIZE; i = i + 1)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;

    for (int i = 0; i < SIZE / 2; i = i + 1)
    {
        temp = numbers[i];
        numbers[i] = numbers[SIZE - 1 - i];
        numbers[SIZE - 1 - i] = temp;
    }

    cout << "Reversed Numbers: ";
    for (int i = 0; i < SIZE; i = i + 1)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}