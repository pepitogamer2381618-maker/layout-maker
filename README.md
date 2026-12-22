# LayoutMaker

Geode mod project for Geometry Dash **2.2081** and **Geode 5.11.2**, targeting **Android64**.

## Current status

- Geode project structure and Android64 GitHub Actions workflow are in place.
- An in-game LayoutMaker menu entry is included.
- **Level conversion and automatic online publishing are not implemented yet.** The original converter is a Python script and still needs a proper port to the Geode/C++ runtime.
- The old `main.py` is retained as legacy reference code; it asks for Geometry Dash credentials and stores them using Base64, which is not secure. Do not use that credential-storage flow.

## Build

Pushes to `master` or `main` trigger the Android64 workflow. When it succeeds, download the `.geode` artifact from the corresponding GitHub Actions run.

