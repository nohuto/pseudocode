/*
 * XREFs of sub_1804BE660 @ 0x1804BE660
 * Callers:
 *     sub_1804C02C0 @ 0x1804C02C0 (sub_1804C02C0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1804BE660(__int64 *lpMem, char a2)
{
  sub_180005630(lpMem + 4);
  *lpMem = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 1);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
