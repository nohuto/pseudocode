/*
 * XREFs of sub_18038FDD0 @ 0x18038FDD0
 * Callers:
 *     sub_180397E80 @ 0x180397E80 (sub_180397E80.c)
 *     sub_180399320 @ 0x180399320 (sub_180399320.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18038FDD0(LPVOID lpMem)
{
  sub_1800DE7B0((__int64 *)lpMem + 2);
  CoTaskMemFree(*((LPVOID *)lpMem + 3));
  sub_180111ECC(lpMem);
  return lpMem;
}
