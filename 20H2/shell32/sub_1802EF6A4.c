/*
 * XREFs of sub_1802EF6A4 @ 0x1802EF6A4
 * Callers:
 *     sub_1802F20F0 @ 0x1802F20F0 (sub_1802F20F0.c)
 *     sub_1802F2510 @ 0x1802F2510 (sub_1802F2510.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1802EF6A4(unsigned __int16 a1)
{
  return a1 >= 2u && (a1 <= 3u || a1 == 16 || a1 == 20) || a1 >= 0x11u && (a1 <= 0x13u || a1 == 21);
}
