#include <iostream>

int limit = 5000;

void scan_item(int ID){
    std::cout << "Item ID " << ID << " processed. \n";
}

void scan_item(std::string Barcode){
    std::cout << "Barcode " << Barcode << " processed. \n";
}

void scan_item(double Weight){
    std::cout << "Item weighing " << Weight << " kg processed. \n";
}

void print_summary(double total){
    std::cout << "Total Value: $" << total << '\n';
}

int main(){

    // --- Part 1 ---
    int limit = 100;
    std::cout << "The value of the global limit is " << ::limit << '\n';
    std::cout << "The value of the local limit is " << limit << '\n';

    // --- Part 2 ---
    scan_item(1234565789);
    scan_item("ABCDEFGHI");
    scan_item(36.12);

    // --- Part 3 ---
    double prices[] = {10.99, 5.50, 100.00, 2.99};
    
    for (int i = 0; i < 4; i++){
        std::cout << prices[i] << '\n';
    }

    // --- Part 4 ---
    int inventory_counts[] = {50, 12, 100, 43, 76};

    std::cout << "The size of the array is " << sizeof(inventory_counts) << '\n';
    std::cout << "The size of each element in the array is " << sizeof(inventory_counts[0]) << '\n';

    int num_elements =  sizeof(inventory_counts)/sizeof(inventory_counts[0]);
    std::cout << "Total items in array: " << num_elements << '\n';
    
    // --- Final Part ---
    double secure_values[] = {500.0, 200.50, 1000.0};
    int num_elements_secure_values =  sizeof(secure_values)/sizeof(secure_values[0]);
    double total = 0;

    for (int i = 0; i < num_elements_secure_values; i++){
        total += secure_values[i];
    }

    print_summary(total);

    return 0;
}