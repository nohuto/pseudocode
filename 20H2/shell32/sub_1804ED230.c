/*
 * XREFs of sub_1804ED230 @ 0x1804ED230
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804ED0BC @ 0x1804ED0BC (sub_1804ED0BC.c)
 */

_QWORD *__fastcall sub_1804ED230(_QWORD *lpMem, char a2)
{
  sub_1804ED0BC(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
