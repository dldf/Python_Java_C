# Hello in Python, C, and Java

Three small programs that all do the same thing: print five lines that look like this:

```
Hello Python! Take 0...
Hello Python! Take 1...
Hello Python! Take 2...
Hello Python! Take 3...
Hello Python! Take 4...
```

(The C and Java versions say `Hello C!` and `Hello Java!`.)

You already know Python. The goal here is to see how the **same idea** (a `for` loop that prints) looks in two other languages, and how differently those languages are **run**.

---

## The three programs side by side

**Python — `hello.py`**
```python
for num in range(5):
    print("Hello Python! Take " + str(num) + "...")
```

**C — `hello.c`**
```c
#include <stdio.h>

int main(void) {
    for (int num = 0; num < 5; num++) {
        printf("Hello C! Take %d...\n", num);
    }
    return 0;
}
```

**Java — `Hello.java`**
```java
public class Hello {
    public static void main(String[] args) {
        for (int num = 0; num < 5; num++) {
            System.out.println("Hello Java! Take " + num + "...");
        }
    }
}
```

## What's different?

| | Python | C | Java |
|---|---|---|---|
| **Where the program starts** | The top of the file | A function called `main` | A method called `main` inside a class |
| **Code blocks** | Indentation | Curly braces `{ }` | Curly braces `{ }` |
| **End of a statement** | End of the line | Semicolon `;` | Semicolon `;` |
| **Variable types** | Not written: `num` | Must be declared: `int num` | Must be declared: `int num` |
| **The for loop** | `for num in range(5):` | `for (int num = 0; num < 5; num++)` | Same as C |
| **Printing** | `print(...)` (adds a newline) | `printf(...)` (you add `\n` yourself) | `System.out.println(...)` (adds a newline) |
| **Joining text and a number** | Must convert: `str(num)` | Use a placeholder: `%d` | `+` converts it for you |
| **Extra setup** | None | `#include <stdio.h>` to get `printf` | Everything lives in a `class` |
| **How it runs** | Interpreted: run it directly | Compiled to a program file, then run | Compiled to bytecode (`.class`), then run on the Java Virtual Machine |

### The C / Java `for` loop, decoded

```
for (int num = 0;   num < 5;   num++)
     ^^^^^^^^^^^    ^^^^^^^    ^^^^^
     1. start       2. keep    3. after each pass,
        here           going      add 1 to num
                       while
                       this is
                       true
```

This does exactly what Python's `range(5)` does: `num` takes the values 0, 1, 2, 3, 4.

---

## Setting up VS Code

### Step 1: Install VS Code extensions

Open VS Code, click the **Extensions** icon in the left sidebar (four little squares), and install:

| Language | Extension to search for |
|---|---|
| Python | **Python** (by Microsoft) |
| C | **C/C++** (by Microsoft) |
| Java | **Extension Pack for Java** (by Microsoft) |

The extensions give you colored code, error underlines, and auto-complete. They do **not** install the languages themselves. That's Step 2.

### Step 2: Install the languages (compilers and interpreters)

Install the tools, then check each one by opening a terminal and typing the "check" command. If it prints a version number, you're set.

#### Python
- **Mac / Windows:** Download from <https://www.python.org/downloads/> and run the installer.
  - **Windows:** On the first screen of the installer, check **"Add python.exe to PATH"**.
- **Check:** `python3 --version` (Mac) or `python --version` (Windows)

#### C (a compiler: `gcc` or `clang`)
- **Mac:** In Terminal, run:
  ```
  xcode-select --install
  ```
  and click **Install** in the window that pops up. This gives you `gcc` (which is really `clang`, and works the same).
- **Windows:** The easiest route is **MSYS2**:
  1. Install it from <https://www.msys2.org/>.
  2. In the **MSYS2 UCRT64** terminal that opens, run:
     ```
     pacman -S mingw-w64-ucrt-x86_64-gcc
     ```
  3. Add `C:\msys64\ucrt64\bin` to your Windows **PATH** (Start → search "Edit the system environment variables" → **Environment Variables** → select **Path** → **Edit** → **New**), then restart VS Code.
- **Check:** `gcc --version`

#### Java (the JDK: Java Development Kit)
- **Mac / Windows:** Download a JDK (version 17 or newer) from <https://adoptium.net/> and run the installer.
  - **Windows:** During install, enable the option to **set JAVA_HOME** and **add to PATH**.
- **Check:** `javac -version` **and** `java -version`

> **Tip:** After installing anything, close and reopen VS Code so its terminal picks up the new tools.

### Step 3: Open this folder in VS Code

**File → Open Folder…** and choose the folder that holds these files. Then open a terminal inside VS Code with **Terminal → New Terminal** (or <kbd>Ctrl</kbd>+<kbd>`</kbd>). The terminal starts in this folder, so the commands below will work as written.

---

## Running each program

Type these commands in the VS Code terminal.

### Python: one step (just run it)

```
python3 hello.py
```
(On Windows, use `python hello.py`.)

Python reads your file and runs it line by line. There's no separate compile step.

### C: two steps (compile, then run)

```
gcc hello.c -o hello
./hello
```
(On Windows, the second line is `.\hello.exe`.)

- `gcc hello.c -o hello` **compiles** your source code into a new program file called `hello` (`-o` means "output to"). Look in the folder: a new file has appeared!
- `./hello` **runs** that program. The `./` means "the one in this folder."
- If you change `hello.c`, you must **compile again** before running, or you'll run the old version.

### Java: two steps (compile, then run)

```
javac Hello.java
java Hello
```

- `javac Hello.java` **compiles** your code into `Hello.class` (Java "bytecode"). Look in the folder for the new file.
- `java Hello` **runs** it. Note: **no** `.java` or `.class` at the end. You give the name of the *class*, not a file.
- As with C, re-run `javac` after every change.

> **Why is it `Hello.java` with a capital H?** In Java, a `public class` must have the **same name as its file**, including capital letters. Java programmers always start class names with a capital letter, so the class is `Hello` and the file must be `Hello.java`. (Python and C don't have this rule, which is why the other two files are lowercase.)

### What about the ▶ Run button?

Once the extensions are installed, the **▶ Run** button in the top-right corner of the editor works for `hello.py` and `Hello.java`, and it does the compile step for you behind the scenes. For C, the button needs extra setup, so use the terminal commands above. Typing the commands yourself at least once is worth it: it shows you what "compile" actually means.

---

## Common errors

| What you see | What it means |
|---|---|
| `command not found` / `is not recognized` | That language isn't installed, or isn't on your PATH. Redo Step 2 and restart VS Code. |
| C: `error: expected ';'` | You forgot a semicolon at the end of a line (the error points to the line *after* the problem). |
| Java: `class Hello is public, should be declared in a file named...` | The class name and the file name don't match. |
| Java: `Could not find or load main class Hello.class` | You typed `java Hello.class`. Use `java Hello`, with no extension. |
| C: `./hello: No such file or directory` | You haven't compiled yet. Run the `gcc` line first. |

---

## Try it yourself

1. Change each program to print **10** lines instead of 5.
2. Change each program to count **down** from 4 to 0.
   (Python hint: `range(4, -1, -1)`. C/Java hint: start at 4, keep going while `num >= 0`, and use `num--`.)
3. In the C program, delete the `\n`. What happens? Why doesn't Python need it?
4. In the Python program, remove `str( )` around `num`. What error do you get? Why does Java not have this problem?
