/*
 * XREFs of sub_180467940 @ 0x180467940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180469F4C @ 0x180469F4C (sub_180469F4C.c)
 */

_QWORD *__fastcall sub_180467940(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805C90A0;
  sub_180469F4C(lpMem[4]);
  *lpMem = off_1805AB2B0;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
