/*
 * XREFs of sub_18021242C @ 0x18021242C
 * Callers:
 *     sub_18002ABB0 @ 0x18002ABB0 (sub_18002ABB0.c)
 *     sub_1802113D4 @ 0x1802113D4 (sub_1802113D4.c)
 *     sub_180406730 @ 0x180406730 (sub_180406730.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18021242C(const PROPVARIANT *a1)
{
  return PropVariantToStringWithDefault(a1, 0LL) != 0LL;
}
