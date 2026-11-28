/*
 * XREFs of sub_180024FC0 @ 0x180024FC0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 */

bool __fastcall sub_180024FC0(__int64 a1, const ITEMIDLIST *a2)
{
  return ILIsEqual(a2, *(LPCITEMIDLIST *)(a1 + 40));
}
