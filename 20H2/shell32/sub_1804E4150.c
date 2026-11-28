/*
 * XREFs of sub_1804E4150 @ 0x1804E4150
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804E4094 @ 0x1804E4094 (sub_1804E4094.c)
 */

_QWORD *__fastcall sub_1804E4150(_QWORD *lpMem, char a2)
{
  sub_1804E4094(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
