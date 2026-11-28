/*
 * XREFs of sub_180350340 @ 0x180350340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180106CFC @ 0x180106CFC (sub_180106CFC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_180350340(_QWORD *lpMem, char a2)
{
  sub_180106CFC(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
