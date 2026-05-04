#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {

    // =========================================
    // Iterator arithmetic (+, -)
    // =========================================

    vector<int> v = { 10, 20, 30, 40, 50, 60 };

    auto it = v.begin();

    // Move iterator forward by 2 positions
    auto it2 = it + 2;  // now points to 30

    cout << "it + 2 = " << *it2 << endl;

    // Move iterator backward by 1 position
    auto it3 = it2 - 1; // now points to 20

    cout << "it2 - 1 = " << *it3 << endl;


    // =========================================
    // Compound assignment (+=, -=)
    // =========================================

    auto it4 = v.begin();

    it4 += 3; // move forward by 3 → 40
    cout << "it4 += 3 → " << *it4 << endl;

    it4 -= 2; // move backward by 2 → 20
    cout << "it4 -= 2 → " << *it4 << endl;


    // =========================================
    // Distance between iterators
    // =========================================

    auto begin = v.begin();
    auto end = v.end();

    // Difference between iterators (number of elements)
    auto distance = end - begin;

    cout << "Distance (size of vector): " << distance << endl;


    // =========================================
    // Finding middle element
    // =========================================

    // Classic pattern:
    auto mid = v.begin() + v.size() / 2;

    cout << "Middle element: " << *mid << endl;


    // =========================================
    //  Comparing iterators
    // =========================================

    if (it < mid) {
        cout << "it is in the first half\n";
    }

    if (mid >= it) {
        cout << "mid is at or after it\n";
    }


  
    // =========================================
    // Binary search (manual)
    // =========================================

    vector<int> data = { 1, 3, 5, 7, 9, 11, 13, 15 };
    int sought = 7;

    auto beg = data.begin();
    auto end_it = data.end();

    // Middle iterator
    auto mid_it = beg + (end_it - beg) / 2;

    while (mid_it != end_it && *mid_it != sought) {

        if (sought < *mid_it) {
            // Search in first half
            end_it = mid_it;
        }
        else {
            // Search in second half
            beg = mid_it + 1;
        }

        // Recalculate middle
        mid_it = beg + (end_it - beg) / 2;
    }

    if (mid_it != end_it) {
        cout << "Found: " << *mid_it << endl;
    }
    else {
        cout << "Not found\n";
    }

    //Exersize 
    vector<int> v = { 1, 2, 3, 4, 5, 6 };

    // Iterator to current element
    auto it = v.begin();

    // Iterate while next element exists
    while (it != v.end() && (it + 1) != v.end()) {
        cout << *it + *(it + 1) << " ";
        ++it;
    }

    return 0;
}