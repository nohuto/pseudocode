/*
 * XREFs of sub_18010C130 @ 0x18010C130
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AABDC @ 0x1800AABDC (sub_1800AABDC.c)
 */

_BOOL8 __fastcall sub_18010C130(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  return sub_1800AABDC(a1, a2, 0xFFFFFFFF) == 0;
}
