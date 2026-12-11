# cis165-lab11


Plan: To Create a 9 integer array with random numbers from 1-20 and code it so it reverses a original set of values the code produces.


Required test cases
                                  Test / data	Expected result                Match/Check
[1,4,9,16,9,7,4,9,11]	              [11,9,4,7,9,16,9,4,1].                    Match
[1,2,3,4] with temporary SIZE 4	    [4,3,2,1]; checks even length.            Match
[5] with temporary SIZE 1	[5];         no swaps needed.                        Match
3 15 9 17 7 5 3 20 17                   17 20 3 5 7 17 9 15 3                  Match
16 12 16 17 4 14 1 16 1                 1 16 1 14 4 17 16 12 16                Match

All test values restored

Explain Your Code

How do you pair the left and right indices, and where does your loop stop?
-I pair the indices by using I and SIZE - 1 inside the bracket and It stops at SIZE/2 so It doesn't reverse more than once.

Trace the first two swaps in the nine-element example.
-Swap 1: 6 4 9 16 7 4 9 11 1
-Swap 2: 6 11 9 16 7 4 9 4 1

How is changing the array different from printing it backward?
-Changing the array swaps the numbers around and printing it backward just reverses it.

How did you check odd length, even length, and a single-element array?
-I wrote the number order backward so I can get my expected result.

To run in onlineGDB open the file on the site check to see if its on c++ then run the code.
