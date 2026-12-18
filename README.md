# Clipboard Manager

A simple command-line Clipboard Manager built using C++.

## Features

- Add new text entries
- View all saved entries
- Search entries by text
- Delete entries using their ID
- Automatically assign unique IDs

## Tech Stack

- **Language:** C++
- **Compiler:** GCC
- **Standard Library:** iostream, string, vector

## Getting Started

### 1. Clone the repository

```bash
git clone https://github.com/YOUR_USERNAME/cpp-clipboard-manager.git
cd cpp-clipboard-manager
```

### 2. Compile

```bash
g++ main.cpp -o clipboard
```

### 3. Run

Windows (Git Bash):

```bash
./clipboard.exe
```

Linux/macOS:

```bash
./clipboard
```

## Project Structure

```text
cpp-clipboard-manager/
├── main.cpp
├── README.md
├── LICENSE
└── .gitignore
```

## Current Limitations

- Entries are stored in memory and disappear when the program exits.
- Timestamps are entered manually.
- This is a command-line application.

## Future Improvements

- Persistent storage using file handling
- Automatic timestamps
- Improved search functionality
- Better input validation

## License

This project is licensed under the MIT License. See [LICENSE](LICENSE) for details.