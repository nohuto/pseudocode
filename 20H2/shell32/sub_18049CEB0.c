/*
 * XREFs of sub_18049CEB0 @ 0x18049CEB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18049C87C @ 0x18049C87C (sub_18049C87C.c)
 */

_QWORD *__fastcall sub_18049CEB0(_QWORD *lpMem, char a2)
{
  sub_18049C87C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
