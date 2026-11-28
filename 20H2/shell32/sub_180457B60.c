/*
 * XREFs of sub_180457B60 @ 0x180457B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18028D47C @ 0x18028D47C (sub_18028D47C.c)
 */

_QWORD *__fastcall sub_180457B60(_QWORD *lpMem, char a2)
{
  sub_18028D47C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
