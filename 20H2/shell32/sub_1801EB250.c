/*
 * XREFs of sub_1801EB250 @ 0x1801EB250
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 */

__int64 __fastcall sub_1801EB250(__int64 a1, const ITEMIDLIST *a2)
{
  return !ILIsEqual(a2, *(LPCITEMIDLIST *)(a1 + 536)) ? 0x80004005 : 0;
}
