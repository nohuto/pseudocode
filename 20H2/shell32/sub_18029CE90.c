/*
 * XREFs of sub_18029CE90 @ 0x18029CE90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18029CC5C @ 0x18029CC5C (sub_18029CC5C.c)
 */

_QWORD *__fastcall sub_18029CE90(_QWORD *lpMem, char a2)
{
  sub_18029CC5C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
