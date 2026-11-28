/*
 * XREFs of sub_1802D20F0 @ 0x1802D20F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802D2014 @ 0x1802D2014 (sub_1802D2014.c)
 */

_QWORD *__fastcall sub_1802D20F0(_QWORD *lpMem, char a2)
{
  sub_1802D2014(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
