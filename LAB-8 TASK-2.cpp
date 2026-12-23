#include <iostream>
using namespace std;

int main()
{
    int arr[4];
    int f = -1, r = -1;
    int size = 4;

    // Enqueue 10
    f = 0;
    r = r + 1;
    arr[r] = 10;

    // Enqueue 20
    r = r + 1;
    arr[r] = 20;

    // Dequeue
    f = f + 1;

    // Enqueue 30
    r = r + 1;
    arr[r] = 30;

    // Enqueue 40
    r = r + 1;
    arr[r] = 40;

    // Enqueue 50
    r = r + 1;

    cout << "Front = " << f << endl;
    cout << "Rear = " << r << endl;

    return 0;
}
