/*
 * XREFs of ?NavigateToIDList@CAppInstanceView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E7D20
 * Callers:
 *     <none>
 * Callees:
 *     ?EqualsViewIDList@CAppInstanceView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E3C00 (-EqualsViewIDList@CAppInstanceView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CAppInstanceView::NavigateToIDList(CAppInstanceView *this, const ITEMIDLIST *a2)
{
  return !CAppInstanceView::EqualsViewIDList(this, a2) ? 0x80004005 : 0;
}
