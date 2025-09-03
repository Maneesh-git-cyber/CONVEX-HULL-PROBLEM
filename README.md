# CONVEX-HULL-PROBLEM
 Problem Definition: Given n points in the plane, find the convex hull — the smallest convex polygon that contains all points. Example: Points = {(0, 0),(1, 1),(2, 2),(0, 2),(2, 0)} Convex Hull = polygon with vertices (0, 0) → (2, 0) → (2, 2) → (0, 2).
#DESCRIPTION AND METHODS TO SOLVE
Got it 👍 Let’s go step by step.

---

## 🔹 **QuickHull Algorithm (Divide & Conquer approach)**

QuickHull is like QuickSort for geometry — it works by recursively finding extreme points.

### **Steps:**

1. **Find extreme points:**

   * Leftmost point `A` and rightmost point `B`.
   * These two must be on the hull.
   * Draw line AB.

2. **Split points into two subsets:**

   * Points **above** line AB.
   * Points **below** line AB.

3. **Find farthest point:**

   * For the upper subset: find point `C` that is farthest from AB.
   * `C` forms a triangle with AB.
   * Any point inside this triangle cannot be on the hull → discard them.

4. **Recurse:**

   * Repeat for line segments `AC` and `CB`.
   * Do the same for the lower subset with line AB.

5. **Stop condition:**

   * If no point is left outside the current edge, that edge is part of the hull.

---

### **Example**

Points = $(0,0), (1,1), (2,2), (0,2), (2,0)$

1. Leftmost = (0,0), rightmost = (2,2)
2. Split:

   * Above (0,0)-(2,2): point (0,2)
   * Below: point (2,0)
3. For upper side: farthest = (0,2).

   * Keep edges (0,0)-(0,2) and (0,2)-(2,2).
4. For lower side: farthest = (2,0).

   * Keep edges (0,0)-(2,0) and (2,0)-(2,2).
5. Hull = $(0,0) → (2,0) → (2,2) → (0,2)$.

---

### 🔹 **Other Convex Hull Methods (Brief)**

1. **Gift Wrapping (Jarvis March) – O(nh):**

   * Start from leftmost point.
   * Pick the point that makes the most counterclockwise angle.
   * Continue until you return to the start.
   * Works well when hull has few points (small h).

2. **Graham’s Scan – O(n log n):**

   * Find pivot (lowest y).
   * Sort points by angle from pivot.
   * Walk through sorted points, remove right turns.
   * Good balance of speed and simplicity.

3. **Monotone Chain (Andrew’s Algorithm) – O(n log n):**

   * Sort points by x-coordinate.
   * Build lower hull and upper hull separately.
   * Very simple and widely used.

---
👉 Quick summary:
* **Jarvis** = simple, good if hull size small.
* **Graham** = angle sort + stack, efficient.
* **Monotone Chain** = simpler version of Graham.
* **QuickHull** = divide & conquer, good average but worst-case O(n^2).
  <img width="368" height="540" alt="image" src="https://github.com/user-attachments/assets/4687233d-75df-4c3c-a676-a048193ba399" />
