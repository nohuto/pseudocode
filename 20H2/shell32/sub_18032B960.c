/*
 * XREFs of sub_18032B960 @ 0x18032B960
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18032B6BC @ 0x18032B6BC (sub_18032B6BC.c)
 */

_QWORD *__fastcall sub_18032B960(_QWORD *lpMem, char a2)
{
  sub_18032B6BC(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
