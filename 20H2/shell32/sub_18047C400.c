/*
 * XREFs of sub_18047C400 @ 0x18047C400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18047C8DC @ 0x18047C8DC (sub_18047C8DC.c)
 */

_QWORD *__fastcall sub_18047C400(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805AB378;
  --dword_1806D7428;
  sub_18047C8DC();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
