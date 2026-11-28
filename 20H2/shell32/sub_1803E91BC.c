/*
 * XREFs of sub_1803E91BC @ 0x1803E91BC
 * Callers:
 *     sub_1803EB400 @ 0x1803EB400 (sub_1803EB400.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1803E91BC(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805C4140;
  *((_QWORD *)lpMem + 1) = off_1805C4120;
  sub_1800E2310((__int64 *)lpMem + 11);
  sub_180005630((__int64 *)lpMem + 10);
  sub_180005630((__int64 *)lpMem + 9);
  CoTaskMemFree(*((LPVOID *)lpMem + 8));
  sub_180111ECC(lpMem);
  return lpMem;
}
