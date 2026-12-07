# Auto Deco (Geode) — Android / GD 2.2091

This is the starter source project for an in-editor Auto Deco mod.

## Included
- Geode mod metadata targeting Geometry Dash 2.2091.
- `EditorUI::init` hook.
- A touch-friendly **AD** button inside the level editor.
- A popup proving the editor menu entry point works.

## Important limitation
This is an initial UI prototype, **not a finished auto-decoration engine**. Pressing AD does not create, move, recolor, or delete level objects. The generator needs to be implemented and tested against the exact Geode 6 bindings before it can safely edit levels. Back up levels before testing future generator builds.

## Build for Android
Build on a computer with the Geode CLI and Android NDK installed:

```sh
geode sdk install-binaries -p android64
geode build -p android64
```

For a 32-bit Android build, use `android32` instead. The `.geode` output will be in the corresponding build directory.

Copy the built `.geode` file to:

`Android/media/com.geode.launcher/game/geode/mods/`

Then restart Geometry Dash through the Geode launcher.

## Requirements
- Geometry Dash 2.2091
- Geode 6.x
- Android Geode launcher

The source archive is not itself an installable `.geode` mod. It must be compiled with the Geode SDK.
