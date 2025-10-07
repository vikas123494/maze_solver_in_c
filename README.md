# Maze Solver in C (Using BFS Algorithm)

## Overview

This project is a **Maze Solver** written in C using the **Breadth-First Search (BFS)** algorithm.
The program takes a maze as input from the user, represented as a 2D grid of 0s and 1s, and finds the shortest path from the start `(0,0)` to the destination `(n-1,n-1)`.
If a valid path exists, it prints the path coordinates, the number of steps, and the maze with the path marked.

This project demonstrates important programming concepts such as **graph traversal**, **queues**, **structures**, and **path reconstruction** in C.

## Features

* Takes maze input directly from the user.
* Uses **Breadth-First Search (BFS)** to find the shortest path.
* Handles blocked start or destination cells gracefully.
* Marks the found path within the maze (path cells are displayed as `2`).
* Prints:
  * Path existence status
  * Number of steps
  * Coordinates of the path
  * Maze with the shortest path highlighted

## Input Format

1. First, enter the size of the maze (`n` for an `n x n` grid).
2. Then enter the maze elements (0 for open path, 1 for wall).

Example:
Enter maze size (n x n): 5
Enter maze (0 = open, 1 = blocked):
0 1 0 0 0
0 1 0 1 0
0 0 0 1 0
1 1 0 0 0
0 0 0 1 0

## Sample Output

Path Found!
Steps: 9
Path:
(0,0) -> (1,0) -> (2,0) -> (2,1) -> (2,2) -> (3,2) -> (3,3) -> (4,3) -> (4,4)

Solved Maze (2 = path):
2 1 0 0 0
2 1 0 1 0
2 2 2 1 0
1 1 2 2 0
0 0 0 2 2

If no valid path exists:

No Path Found!

## How It Works

1. The maze is treated as a **graph** where each cell represents a node.
2. BFS starts at `(0,0)` and explores neighboring cells (up, right, down, left).
3. Each cell’s parent is recorded to reconstruct the shortest path once the goal is reached.
4. When BFS completes, the path is backtracked and displayed in correct order.

## How to Run

1. Save the program as `maze_solver.c`.
2. Open the terminal or command prompt in the same directory.
3. Compile the program:

   ```bash
   gcc maze_solver.c -o maze_solver
   ```
4. Run the executable:

   ```bash
   ./maze_solver
   ```
5. Enter the maze details when prompted.

## Concepts Used

* Graph Representation using 2D arrays
* Breadth-First Search (BFS) traversal
* Queue implementation using arrays
* Structures for coordinates (x, y)
* Path reconstruction from parent mapping

## Future Enhancements

* Read maze input from a file and write results to an output file.
* Allow diagonal movement (8-direction traversal).
* Add visualization (text-based or graphical).
* Extend for weighted paths using Dijkstra’s or A* algorithm.

## Author

**Name:** Vikas
**Language**: C
**Algorithm Used:** Breadth-First Search (BFS)
**Project Type:** Internship / Academic
