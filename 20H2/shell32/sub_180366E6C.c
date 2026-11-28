/*
 * XREFs of sub_180366E6C @ 0x180366E6C
 * Callers:
 *     sub_180368C40 @ 0x180368C40 (sub_180368C40.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_180366E6C(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805BE768;
  *((_QWORD *)lpMem + 1) = off_1805BE740;
  *((_QWORD *)lpMem + 2) = off_1805BE720;
  *((_QWORD *)lpMem + 3) = off_1805BE7B0;
  *((_QWORD *)lpMem + 4) = off_1805BE790;
  CoTaskMemFree(*((LPVOID *)lpMem + 7));
  CoTaskMemFree(*((LPVOID *)lpMem + 8));
  sub_180111ECC(lpMem);
  return lpMem;
}
