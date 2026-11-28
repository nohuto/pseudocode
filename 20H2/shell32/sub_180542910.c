/*
 * XREFs of sub_180542910 @ 0x180542910
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18054289C @ 0x18054289C (sub_18054289C.c)
 */

_QWORD *__fastcall sub_180542910(_QWORD *lpMem, char a2)
{
  sub_18054289C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
