#include <iostream>
using namespace std;

const int N = 20;

void PrintNumbers(int limit, bool isOdd)
{
    for (int i = isOdd ? 1 : 0; i <= limit; i += 2)
    {
        cout << i << " ";
    }
    cout << endl;
}

int main()
{
    cout << "Output of even numbers from 0 to " << N << ":" << endl;
    for (int i = 0; i <= N; i++)
    {
        if (i % 2 == 0)
        {
			cout << i << " ";
        }
    }

    cout << endl << endl;
	cout << "Printing odd numbers using the function:" << endl;
    PrintNumbers(N, true);

    return 0;
}