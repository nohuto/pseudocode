/*
 * XREFs of sub_1802EF6E0 @ 0x1802EF6E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800138B4 @ 0x1800138B4 (sub_1800138B4.c)
 *     sub_18002BAB4 @ 0x18002BAB4 (sub_18002BAB4.c)
 *     sub_18002CCE4 @ 0x18002CCE4 (sub_18002CCE4.c)
 */

__int64 __fastcall sub_1802EF6E0(__int64 a1)
{
  sub_18002CCE4((__int64 *)(a1 + 272), 0LL);
  sub_1800138B4(a1 - 72);
  sub_18002BAB4(a1 - 72);
  return sub_180406A10(a1);
}
