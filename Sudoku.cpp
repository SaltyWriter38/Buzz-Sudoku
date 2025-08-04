#include <iostream>
#include <stdlib.h>

static int grid [9][9];


int main() {
    std::cout << "Hello, Sudoku!" << std::endl;
    return 0;
}

// void makeGrid(int grid[9][9]) {

//     // Function to initialize the Sudoku grid
//     // This function should fill the grid with a valid Sudoku puzzle
//     int numbers [9]= {1,2,3,4,5,6,7,8,9};
//     int previousCell = 0;

//     for (int i = 0; i < 9; i++) {
//         for (int j = 0; j < 9; j++) {

//             if(grid[i][j] == 0){
//                 for(int x: numbers) {
//                     if (x != previousCell) {
//                         grid[i][j] = x; // Fill with a number not equal to the previous cell
//                         previousCell = x; // Update the previous cell value
//                         if (isValid(grid, i, j, x)) {
//                             break; // If the number is valid, break out of the loop
//                         } else {
//                             grid[i][j] = 0; // Reset the cell if the number is not valid
//                             previousCell = 0; // Reset previous cell
//                             continue; // Continue if not valid
//                         }
//                         break;
//                     }
//                 }
//             }


//         }
//     }

// }
bool isValid(int grid[9][9], int row, int col, int number) {
    // Check if 'number' is not in the current row, column, and 3x3 subgrid
    for (int x = 0; x < 9; x++) {
        if (grid[row][x] == number || grid[x][col] == number) {
            return false;
        }
    }

    int startRow = row - row % 3, startCol = col - col % 3;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (grid[i + startRow][j + startCol] == number) {
                return false;
            }
        }
    }
    return true;
}

void solveGrid(int grid[9][9]){
    for(int i = 0; i++; i < 9){
        for(int j = 0; j++; j < 9){
            if (grid[i][j] == 0){  // If the cell is empty
                for (int number = 1; number <= 9; number++){ // Try numbers 1-9
                    if (isValid(grid, i, j, number)){  // Check if the number is valid
                        grid[i][j] = number; // Place the number in the cell
                        solveGrid(grid); // Recursively try to solve the rest of the grid
                        grid[i][j] = 0; // Reset the cell if it doesn't lead to a solution
                    }
                }
            }        
        }

    }
}



// Test solution grid = {
//     {9, 4, 2, 1, 6, 3, 8, 5, 7},
//     {5, 3, 6, 2, 8, 7, 9, 4, 1},
//     {8, 7, 1, 9, 5, 4, 2, 3, 6},
//     {3, 2, 7, 8, 1, 9, 4, 6, 5},
//     {1, 5, 4, 3, 2, 6, 7, 9, 8},
//     {6, 9, 8, 7, 4, 5, 1, 2, 3},
//     {2, 6, 5, 4, 7, 1, 3, 8, 9},
//     {7, 8, 9, 6, 3, 2, 5, 1, 4},
//     {4, 1, 3, 5, 9, 8, 6, 7, 2}
// };

// Test grid = {
//     {9, 4, 0, 0, 0, 3, 0, 5, 7},
//     {5, 0, 6, 2, 0, 7, 0, 0, 0},
//     {0, 7, 0, 0, 5, 0, 2, 0, 6},
//     {3, 0, 7, 8, 1, 0, 0, 6, 5},
//     {0, 5, 0, 0, 2, 6, 0, 9, 0},
//     {6, 0, 8, 7, 0, 0, 1, 2, 0},
//     {2, 6, 0, 4, 7, 0, 3, 8, 9},
//     {7, 0, 9, 6, 0, 2, 0, 0, 0},
//     {0, 0, 3, 0, 9, 8, 0, 7, 2}
// };