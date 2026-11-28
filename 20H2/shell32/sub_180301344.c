/*
 * XREFs of sub_180301344 @ 0x180301344
 * Callers:
 *     sub_18030154C @ 0x18030154C (sub_18030154C.c)
 *     sub_1804634E0 @ 0x1804634E0 (sub_1804634E0.c)
 *     sub_180463550 @ 0x180463550 (sub_180463550.c)
 * Callees:
 *     sub_180029384 @ 0x180029384 (sub_180029384.c)
 */

_DWORD *__fastcall sub_180301344(_DWORD *a1, __int64 a2, int a3)
{
  *a1 = -2147024875;
  a1[1] = 2;
  a1[2] = a3;
  if ( (a3 & 1) == 0 )
    *a1 = sub_180029384(&stru_1806D43C0, 2u);
  return a1;
}
