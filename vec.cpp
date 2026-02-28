// what needs to be done:
// - implement the constructor for my_vec that initializes the array with default values (e.g.,
//   zeros for numeric types)
// - add a method to set values in the array
// - add a method to get values from the array

#include <iostream>

template<typename T>
struct my_vec {
    using type_name = T;
    using iter = T*;

    my_vec() {
        std::cout << "my_vec constructor called\n";
    }
    
};

int main() {
    my_vec<int> vec;
    std::cout << "Type of vec: " << typeid(vec).name() << "\n";
    return 0;
}