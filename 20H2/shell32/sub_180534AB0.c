/*
 * XREFs of sub_180534AB0 @ 0x180534AB0
 * Callers:
 *     sub_180534E60 @ 0x180534E60 (sub_180534E60.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_180534AB0(_QWORD *a1, char a2)
{
  *a1 = off_1805ABC68;
  a1[1] = off_1805ABCF0;
  a1[2] = off_1805ABCC8;
  a1[3] = off_1805ABBF0;
  a1[4] = off_1805ABBD0;
  a1[5] = off_1805ABC40;
  a1[6] = off_1805ABC20;
  a1[7] = off_1805ABBB8;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
