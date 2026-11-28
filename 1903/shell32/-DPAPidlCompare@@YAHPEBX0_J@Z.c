/*
 * XREFs of ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x1800FF700
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18008CADC (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 */

_BOOL8 __fastcall DPAPidlCompare(const ITEMIDLIST *p1, const ITEMIDLIST *p2, LPARAM lParam)
{
  return ILIsEqualIncludingHiddenEx(p1, p2, 0xFFFFFFFF) == 0;
}
