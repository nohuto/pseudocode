/*
 * XREFs of sub_18035A82C @ 0x18035A82C
 * Callers:
 *     sub_180133530 @ 0x180133530 (sub_180133530.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18035B870 @ 0x18035B870 (sub_18035B870.c)
 *     sub_18035F6E8 @ 0x18035F6E8 (sub_18035F6E8.c)
 */

_QWORD *__fastcall sub_18035A82C(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805BDCF0;
  lpMem[1] = off_1805BDCD0;
  lpMem[2] = off_1805BDC80;
  lpMem[3] = off_1805BDC60;
  lpMem[4] = off_1805BDC30;
  sub_18035B870(lpMem[11]);
  sub_18035F6E8(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
