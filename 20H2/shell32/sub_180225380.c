/*
 * XREFs of sub_180225380 @ 0x180225380
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B9F0C @ 0x1800B9F0C (sub_1800B9F0C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_180225380(_QWORD *lpMem, char a2)
{
  sub_1800B9F0C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
