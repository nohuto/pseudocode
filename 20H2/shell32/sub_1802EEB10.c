/*
 * XREFs of sub_1802EEB10 @ 0x1802EEB10
 * Callers:
 *     sub_1802EF7B0 @ 0x1802EF7B0 (sub_1802EF7B0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802EE70C @ 0x1802EE70C (sub_1802EE70C.c)
 */

_QWORD *__fastcall sub_1802EEB10(_QWORD *lpMem, char a2)
{
  sub_1802EE70C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
