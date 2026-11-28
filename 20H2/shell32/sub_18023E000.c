/*
 * XREFs of sub_18023E000 @ 0x18023E000
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18023DD48 @ 0x18023DD48 (sub_18023DD48.c)
 */

_QWORD *__fastcall sub_18023E000(_QWORD *lpMem, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  sub_18023DD48(lpMem, a2);
  if ( (v2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
