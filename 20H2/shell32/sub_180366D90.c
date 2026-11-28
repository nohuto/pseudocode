/*
 * XREFs of sub_180366D90 @ 0x180366D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DEDD0 @ 0x1800DEDD0 (sub_1800DEDD0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_180366D90(_QWORD *lpMem, char a2)
{
  sub_1800DEDD0(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
