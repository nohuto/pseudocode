/*
 * XREFs of sub_180095960 @ 0x180095960
 * Callers:
 *     sub_18006AEC4 @ 0x18006AEC4 (sub_18006AEC4.c)
 *     sub_180095570 @ 0x180095570 (sub_180095570.c)
 *     sub_1800959A4 @ 0x1800959A4 (sub_1800959A4.c)
 * Callees:
 *     sub_180069400 @ 0x180069400 (sub_180069400.c)
 *     sub_1800936BC @ 0x1800936BC (sub_1800936BC.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID *__fastcall sub_180095960(LPVOID *lpMem)
{
  sub_1800936BC((__int64)lpMem);
  sub_180069400((__int64)(lpMem + 1));
  if ( *lpMem )
  {
    sub_1800A7830(*lpMem);
    *lpMem = 0LL;
    sub_1800B0EB0(0LL);
    *lpMem = 0LL;
  }
  sub_180111ECC(lpMem);
  return lpMem;
}
