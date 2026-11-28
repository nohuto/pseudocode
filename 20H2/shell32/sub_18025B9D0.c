/*
 * XREFs of sub_18025B9D0 @ 0x18025B9D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18025B8D4 @ 0x18025B8D4 (sub_18025B8D4.c)
 */

_QWORD *__fastcall sub_18025B9D0(_QWORD *lpMem, char a2)
{
  sub_18025B8D4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
