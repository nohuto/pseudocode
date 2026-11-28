/*
 * XREFs of sub_180459AE4 @ 0x180459AE4
 * Callers:
 *     sub_1802B145C @ 0x1802B145C (sub_1802B145C.c)
 *     sub_1802CB204 @ 0x1802CB204 (sub_1802CB204.c)
 *     sub_18031F678 @ 0x18031F678 (sub_18031F678.c)
 *     sub_1804FBEC9 @ 0x1804FBEC9 (sub_1804FBEC9.c)
 *     sub_1804FBEDC @ 0x1804FBEDC (sub_1804FBEDC.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180459AE4(__int64 a1)
{
  *(_QWORD *)a1 = off_1805C85A0;
  *(_QWORD *)(a1 + 8) = off_1805C8570;
  CoTaskMemFree(*(LPVOID *)(a1 + 40));
  *(_QWORD *)(a1 + 8) = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 16));
}
