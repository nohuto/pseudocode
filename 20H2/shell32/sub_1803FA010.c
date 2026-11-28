/*
 * XREFs of sub_1803FA010 @ 0x1803FA010
 * Callers:
 *     sub_1801366E0 @ 0x1801366E0 (sub_1801366E0.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803F46A4 @ 0x1803F46A4 (sub_1803F46A4.c)
 */

_DWORD *__fastcall sub_1803FA010(_DWORD *lpMem, char a2)
{
  sub_1800B14A0((__int64)(lpMem + 38));
  lpMem[37] = -1073741823;
  sub_1803F46A4((__int64)(lpMem + 4));
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
