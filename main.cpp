#include <iostream>
#include <vector>

using namespace std;

int Partition(vector<int>& numbers, int low, int high) {
    int mid;
    int pivot;
    mid = low + (high - low) / 2;
    pivot = numbers[mid];

    int i = low;
    int j = high;

    bool done = false;
    while (!done) {
        while (numbers[i] < pivot) {
            i = i + 1;
        }
        while (numbers[j] > pivot) {
            j = j - 1;
        }

        if (i >= j) {
            done = true;
        }
        else {
            int temp = numbers[i];
            numbers[i] = numbers[j];
            numbers[j] = temp;
            i++;
            j--;
        }
    }
    return j;
}

void Quicksort(vector<int>& numbers, int low, int high) {
    if (low >= high) {
        return;
    }

    int j = Partition(numbers, low, high);

    for (int k = 0; k < numbers.size(); k++) {
        if (k == numbers.size() - 1) {
            cout << numbers[k];
        }
        else {
            cout << numbers[k] << ", ";
        }
    }
    cout << endl;

    Quicksort(numbers, low, j);
    Quicksort(numbers, j + 1, high);
}

int main() {
    int vals[] = {10, 2, 5, 8, 1, 9, 7};
    vector<int> nums;

    int size_check = 0;
    for (int x : vals) {
        size_check++;
    }

    for (int i = 0; i < size_check; i++) {
        int current_val = vals[i];
        nums.push_back(current_val);
    }

    int start_index = 0;
    int end_index = nums.size() - 1;

    Quicksort(nums, start_index, end_index);

    return 0;
}