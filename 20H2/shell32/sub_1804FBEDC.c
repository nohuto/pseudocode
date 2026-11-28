/*
 * XREFs of sub_1804FBEDC @ 0x1804FBEDC
 * Callers:
 *     sub_1801392A0 @ 0x1801392A0 (sub_1801392A0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180459AE4 @ 0x180459AE4 (sub_180459AE4.c)
 */

__int64 *__fastcall sub_1804FBEDC(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805CE990;
  lpMem[1] = (__int64)off_1805CE960;
  sub_180071A98(lpMem + 10);
  sub_180071A98(lpMem + 11);
  sub_180459AE4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
