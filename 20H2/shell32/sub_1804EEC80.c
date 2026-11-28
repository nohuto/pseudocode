/*
 * XREFs of sub_1804EEC80 @ 0x1804EEC80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804EEB74 @ 0x1804EEB74 (sub_1804EEB74.c)
 */

_QWORD *__fastcall sub_1804EEC80(_QWORD *lpMem, char a2)
{
  sub_1804EEB74(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
