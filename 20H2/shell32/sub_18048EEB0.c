/*
 * XREFs of sub_18048EEB0 @ 0x18048EEB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18048EDEC @ 0x18048EDEC (sub_18048EDEC.c)
 */

_QWORD *__fastcall sub_18048EEB0(_QWORD *lpMem, char a2)
{
  sub_18048EDEC(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
