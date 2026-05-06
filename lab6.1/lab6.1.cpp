#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

void FormArray(int b[], int n, int low, int high)
{
    for (int i = 0; i < n; i++)
        b[i] = low + rand() % (high - low + 1);
}

void PrintArray(int b[], int n)
{
    for (int i = 0; i < n; i++)
        cout << setw(5) << b[i];
    cout << endl;
}

void CountAndSum(int b[], int n, int& count, int& sum)
{
    count = 0;
    sum = 0;
    for (int i = 0; i < n; i++)
    {
        if (!(b[i] > 0 && b[i] % 5 == 0))
        {
            count++;
            sum += b[i];
        }
    }
}

void ReplaceWithZero(int b[], int n)
{
    for (int i = 0; i < n; i++)
        if (!(b[i] > 0 && b[i] % 5 == 0))
            b[i] = 0;
}

int main()
{
    srand((unsigned)time(NULL));

    const int n = 22;
    int b[n];
    int count, sum;
    int low = -40, high = 50;

    cout << "Initial array:\n";
    FormArray(b, n, low, high);
    PrintArray(b, n);

    CountAndSum(b, n, count, sum);
    cout << "\nCount = " << count << endl;
    cout << "Sum = " << sum << endl;

    ReplaceWithZero(b, n);
    cout << "\nModified array:\n";
    PrintArray(b, n);

    system("pause");

    return 0;
}
