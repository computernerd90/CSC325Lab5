#include <cstdlib>
#include <limits>

#include <iostream>

void fillList(int* pList, size_t LIST_SIZE) {
    for(int i=0; i<=LIST_SIZE; i++)
        pList[i] = i;
}

int main(int argc, char** argv) {
    using namespace std;

    // Not a great way to create a list, but technically possible.
    const size_t LIST_SIZE = 20;
    int* pList = reinterpret_cast<int*>(malloc(sizeof(int)*LIST_SIZE));

    fillList(pList, LIST_SIZE);

    int result = numeric_limits<int>::max();

    std::cout << (result + 1) << std::endl;

    // free(pList);

    return 0;
}
