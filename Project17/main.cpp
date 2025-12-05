#include <iostream>
using namespace std;

class DynamicArray {
private:
    int* data;
    int size;
public:
    DynamicArray(int size) : size(size) {
        data = new int[size];
        for (int i = 0; i < size; ++i)
            data[i] = 0; 
    }
    ~DynamicArray() {
        delete[] data;
    }
    int getSize() const { return size; }
    int& operator[](int index) {
        return data[index];
    }

    void ReSize(int newSize) {
        int* newData = new int[newSize];
        int minSize = (newSize < size) ? newSize : size;
        for (int i = 0; i < minSize; ++i) {
            newData[i] = data[i];
        }
        for (int i = minSize; i < newSize; ++i) {
            newData[i] = 0;
        }
        delete[] data;
        data = newData;
        size = newSize;
    }

    void Sort() {
        for (int i = 0; i < size - 1; ++i) {
            for (int j = 0; j < size - i - 1; ++j) {
                if (data[j] > data[j + 1]) {
                    int temp = data[j];
                    data[j] = data[j + 1];
                    data[j + 1] = temp;
                }
            }
        }
    }

    int Search(int a) {
        for (int i = 0; i < size; ++i) {
            if (data[i] == a) return i;
        }
        return -1;
    }

    void Reverse() {
        for (int i = 0; i < size / 2; ++i) {
            int temp = data[i];
            data[i] = data[size - 1 - i];
            data[size - 1 - i] = temp;
        }
    }

    void Print() {
        for (int i = 0; i < size; ++i)
            cout << data[i] << " ";
        cout << endl;
    }
};

int main() {
    DynamicArray arr(5);

    arr[0] = 5;
    arr[1] = 3;
    arr[2] = 8;
    arr[3] = 1;
    arr[4] = 4;

    cout << "Исходный массив: ";
    arr.Print();

    arr.ReSize(7);
    cout << "После изменения размера до 7: ";
    arr.Print();

    arr.Sort();
    cout << "После сортировки: ";
    arr.Print();

    int searchVal = 8;
    int idx = arr.Search(searchVal);
    if (idx != -1)
        cout << "Элемент " << searchVal << " найден на индексе " << idx << endl;
    else
        cout << "Элемент " << searchVal << " не найден." << endl;

    arr.Reverse();
    cout << "После разворота массива: ";
    arr.Print();

    return 0;
}
