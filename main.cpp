#include <iostream>
#include <string>
using namespace std;

template <typename T>
class MyVector {
private:
    T* data;
    int size;
    int capacity;

    void resize(int newCapacity) {
        T* newData = new T[newCapacity];
        for (int i = 0; i < size; i++) {
            newData[i] = data[i];
        }
        delete[] data;
        data = newData;
        capacity = newCapacity;
    }

public:
    MyVector() {
        size = 0;
        capacity = 2;
        data = new T[capacity];
    }

    ~MyVector() {
        delete[] data;
    }

    void push_back(T val) {
        if (size == capacity) {
            resize(capacity * 2);

        }
        data[size] = val;
        size++;
    }

    void pop_back() {
        if (size > 0) {
            size--;
        }
    }

    void clear() {
        size = 0; // Removes all elements while keeping allocated capacity
    }


    T& operator[](int index) {
        return data[index];
    }

    int getSize() { return size; }
    int getCapacity() { return capacity; }
};


class Customer {
public:
    int id;
    string name;

    Customer() {
        id = 0;
        name = "";
    }

    Customer(int i, string n) {
        id = i;
        name = n;
    }
};

int main() {

    cout << "--- Int Vector ---" << endl;
    MyVector<int> nums;
    nums.push_back(10);
    nums.push_back(20);
    cout << "Size: " << nums.getSize() << ", Capacity: " << nums.getCapacity() << endl;

    nums.push_back(30);
    nums.push_back(40);
    nums.push_back(50);

    cout << "Size: " << nums.getSize() << ", Capacity: " << nums.getCapacity() << endl;

    nums[1] = 25;

    for (int i = 0; i < nums.getSize(); i++) {
        cout << nums[i] << " ";
    }
    cout << endl;

    nums.pop_back();
    cout << "After pop_back, Size: " << nums.getSize() << endl;

    nums.clear();
    cout << "After clear -> Size: " << nums.getSize() << ", Capacity: " << nums.getCapacity() << endl;




    cout << "\n--- Double Vector ---" << endl;
    MyVector<double> prices;
    prices.push_back(19.99);
    prices.push_back(45.50);
    cout << "prices[0] = " << prices[0] << ", prices[1] = " << prices[1] << endl;





    cout << "\n--- Customer Vector ---" << endl;
    MyVector<Customer> customers;
    customers.push_back(Customer(1, "Ehab"));
    customers.push_back(2, "Ali"));



    for (int i = 0; i < customers.getSize(); i++) {
        cout << "ID: " << customers[i].id << ", Name: " << customers[i].name << endl;
    }

    return 0;
}
