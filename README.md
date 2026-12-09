# Number Guessing Game (C)

A two-player console game written in C. Each player picks a secret number
between 1 and 100, then they take turns guessing the other player's number.
The game gives "higher" or "lower" hints until someone guesses correctly.

## Features
- Secret numbers must be between 1 and 100 (invalid input is rejected)
- Secret numbers are pushed off the screen after entry (50 blank lines)
- Unlimited guesses, turns alternate automatically
- Game ends when a player guesses the other's number

## How to run
```
gcc guessing_game.c -o guessing_game
./guessing_game
```

On Windows, run `.\guessing_game.exe` instead of `./guessing_game`.

## Concepts used
Loops, conditionals, input validation, turn-based logic

## Web version
A browser version of the game (built with AI help for the HTML/CSS):
https://2playerguessing-gt.netlify.app/

The game logic in C is my own work.
