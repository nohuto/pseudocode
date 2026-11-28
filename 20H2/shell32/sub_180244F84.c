/*
 * XREFs of sub_180244F84 @ 0x180244F84
 * Callers:
 *     sub_180245730 @ 0x180245730 (sub_180245730.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_180244F84(LPVOID lpMem)
{
  *(_QWORD *)lpMem = off_1805B3FF8;
  *((_QWORD *)lpMem + 1) = off_1805B3FD0;
  *((_QWORD *)lpMem + 2) = off_1805B3FA8;
  sub_1800A6FD0((volatile __int64 *)lpMem + 6, 0LL);
  sub_1800444F8((__int64 *)lpMem + 4);
  CoTaskMemFree(*((LPVOID *)lpMem + 5));
  sub_180111ECC(lpMem);
  return lpMem;
}
