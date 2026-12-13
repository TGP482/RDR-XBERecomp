// The cursor on a texture the game draws onto 3D geometry (the front end's book): the draws reading it also write
// where they read it, and the texel under the cursor is read back a few frames later.
#pragma once
#include <atomic>
#include <cstdint>

namespace gpu {

// the texture, the cursor over the window, then the coordinates read back (u, v bits), 0 for none
inline std::atomic<uint32_t> g_pick_texture{0};
inline std::atomic<float> g_pick_x{0};
inline std::atomic<float> g_pick_y{0};
inline std::atomic<uint64_t> g_picked{0};

}  // namespace gpu

namespace xdk {

// texture: the D3D texture's guest header, 0 for none; x, y: the cursor over the window, 0..1
void SetPick(uint32_t texture, float x, float y);
// the texture's coordinates under the cursor, 0..1; false off it
bool Picked(float& u, float& v);

}  // namespace xdk
