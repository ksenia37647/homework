#include <iostream>
using namespace std;
void swap(int* a, int* b) {
    int temp = *b;
    *b = *a;
    *a = temp;
}
int* maxPtr(int* a, int* b) {
    return (*a > *b) ? a : b;
}
int main() {
    int x = 67, y = 420;
    //swap(&x, &y); cout << x << " " << y;
    cout << *maxPtr(&x, &y);
}
