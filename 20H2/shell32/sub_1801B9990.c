/*
 * XREFs of sub_1801B9990 @ 0x1801B9990
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801B9778 @ 0x1801B9778 (sub_1801B9778.c)
 */

_QWORD *__fastcall sub_1801B9990(_QWORD *lpMem, char a2)
{
  sub_1801B9778(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
