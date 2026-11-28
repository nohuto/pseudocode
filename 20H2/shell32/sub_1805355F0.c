/*
 * XREFs of sub_1805355F0 @ 0x1805355F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18053554C @ 0x18053554C (sub_18053554C.c)
 */

_QWORD *__fastcall sub_1805355F0(_QWORD *lpMem, char a2)
{
  sub_18053554C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
