/*
 * XREFs of ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C3F60
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x1800338DC (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ILIsEqual @ 0x18009B140 (ILIsEqual.c)
 */

__int64 __fastcall CDefView::EqualsViewIDList(const ITEMIDLIST **this, const ITEMIDLIST *a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( ILIsEqual(this[84], a2) )
    return (unsigned int)ILIsEqualIncludingHiddenEx(this[84], a2, 0xFFFFFFFF);
  return v4;
}
