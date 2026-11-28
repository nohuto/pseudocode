/*
 * XREFs of sub_18050136C @ 0x18050136C
 * Callers:
 *     sub_1801392B0 @ 0x1801392B0 (sub_1801392B0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18050131C @ 0x18050131C (sub_18050131C.c)
 */

_QWORD *__fastcall sub_18050136C(_QWORD *lpMem, char a2)
{
  sub_18050131C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
