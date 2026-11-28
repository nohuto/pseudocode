/*
 * XREFs of ?GetCurFolder@CControlPanelCategoryFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800BC810
 * Callers:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelCategoryFolder::GetCurFolder(
        CControlPanelCategoryFolder *this,
        struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // rcx

  v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 5);
  if ( v2 )
    return SHILClone(v2, a2);
  *a2 = 0LL;
  return 1LL;
}
