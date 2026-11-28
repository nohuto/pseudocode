/*
 * XREFs of sub_1804CC5B4 @ 0x1804CC5B4
 * Callers:
 *     sub_1804CDF7C @ 0x1804CDF7C (sub_1804CDF7C.c)
 *     sub_1804D1A90 @ 0x1804D1A90 (sub_1804D1A90.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804CC50C @ 0x1804CC50C (sub_1804CC50C.c)
 */

_DWORD *__fastcall sub_1804CC5B4(_DWORD *lpMem)
{
  lpMem[2] = 1;
  *(_QWORD *)lpMem = off_1805CDB50;
  _InterlockedDecrement(&dword_1806D7E18);
  sub_1804CC50C((__int64)(lpMem + 4));
  sub_180111ECC(lpMem);
  return lpMem;
}
