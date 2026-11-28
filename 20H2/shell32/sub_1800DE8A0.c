/*
 * XREFs of sub_1800DE8A0 @ 0x1800DE8A0
 * Callers:
 *     sub_180135260 @ 0x180135260 (sub_180135260.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800DEC10 @ 0x1800DEC10 (sub_1800DEC10.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1800DE8A0(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_18058A400;
  lpMem[2] = (__int64)off_18058A3D0;
  sub_1800DEC10(lpMem[4]);
  lpMem[2] = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 3);
  *lpMem = (__int64)&off_18058A2B8;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
