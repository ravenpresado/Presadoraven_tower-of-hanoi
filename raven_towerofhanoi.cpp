#include <iostream>
using namespace std;

// function for Tower of Hanoi
void hanoi(int n, char A, char B, char C) {

    // if only 1 disk, move directly
    if (n == 1) {
        cout << "Move disk 1 from " << A << " to " << C << endl;
        return;
    }

    // move n-1 disks from A to B
    hanoi(n - 1, A, C, B);

    // move largest disk to C
    cout << "Move disk " << n << " from " << A << " to " << C << endl;

    // move n-1 disks from B to C
    hanoi(n - 1, B, A, C);
}

int main() {
    int n;

    // ask user input
    cout << "Enter number of disks: ";
    cin >> n;

    // call function
    hanoi(n, 'A', 'B', 'C');

    return 0;
}
