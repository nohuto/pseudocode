/*
 * XREFs of sub_180519DF8 @ 0x180519DF8
 * Callers:
 *     sub_18051A354 @ 0x18051A354 (sub_18051A354.c)
 *     sub_18051AC80 @ 0x18051AC80 (sub_18051AC80.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID __fastcall sub_180519DF8(LPVOID lpMem)
{
  CoTaskMemFree(*((LPVOID *)lpMem + 1));
  CoTaskMemFree(*((LPVOID *)lpMem + 2));
  sub_18001DEC0((__int64 *)lpMem + 3);
  sub_1800687A0(lpMem);
  return lpMem;
}
