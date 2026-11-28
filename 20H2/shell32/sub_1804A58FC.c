/*
 * XREFs of sub_1804A58FC @ 0x1804A58FC
 * Callers:
 *     sub_1801383E0 @ 0x1801383E0 (sub_1801383E0.c)
 *     sub_1804A6CD0 @ 0x1804A6CD0 (sub_1804A6CD0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1804A58FC(_QWORD *a1, char a2)
{
  *a1 = off_1805AB5B0;
  a1[1] = &off_1805AB540;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
