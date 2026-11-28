/*
 * XREFs of ?Initialize@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C7A90
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18009B140 (ILIsEqual.c)
 */

__int64 __fastcall CDefView::Initialize(LPCITEMIDLIST *this, const ITEMIDLIST *a2)
{
  return !ILIsEqual(a2, this[67]) ? 0x80004005 : 0;
}
