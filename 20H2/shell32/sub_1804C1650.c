/*
 * XREFs of sub_1804C1650 @ 0x1804C1650
 * Callers:
 *     sub_1804C1A80 @ 0x1804C1A80 (sub_1804C1A80.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1804C1650(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805CCF30;
  *((_QWORD *)lpMem + 1) = off_1805CCFE0;
  *((_QWORD *)lpMem + 2) = off_1805CD018;
  *((_QWORD *)lpMem + 3) = off_1805CD050;
  *((_QWORD *)lpMem + 4) = off_1805CD078;
  LocalFree(*((HLOCAL *)lpMem + 136));
  sub_180111ECC(lpMem);
  return lpMem;
}
