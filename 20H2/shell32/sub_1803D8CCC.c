/*
 * XREFs of sub_1803D8CCC @ 0x1803D8CCC
 * Callers:
 *     sub_180040DC0 @ 0x180040DC0 (sub_180040DC0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1803D8CCC(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_18058B3F0;
  *((_QWORD *)lpMem + 1) = off_18058B3B0;
  *((_QWORD *)lpMem + 2) = off_18058B390;
  *((_QWORD *)lpMem + 3) = off_18058B370;
  LocalFree(*((HLOCAL *)lpMem + 5));
  *((_QWORD *)lpMem + 5) = 0LL;
  LocalFree(*((HLOCAL *)lpMem + 6));
  *((_QWORD *)lpMem + 6) = 0LL;
  sub_180111ECC(lpMem);
  return lpMem;
}
