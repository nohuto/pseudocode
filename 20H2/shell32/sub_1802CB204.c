/*
 * XREFs of sub_1802CB204 @ 0x1802CB204
 * Callers:
 *     sub_180131960 @ 0x180131960 (sub_180131960.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180459AE4 @ 0x180459AE4 (sub_180459AE4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1802CB204(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805B7AD8;
  lpMem[1] = (__int64)off_1805B7AA8;
  sub_180071A98(lpMem + 11);
  sub_180071A98(lpMem + 10);
  sub_180459AE4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
