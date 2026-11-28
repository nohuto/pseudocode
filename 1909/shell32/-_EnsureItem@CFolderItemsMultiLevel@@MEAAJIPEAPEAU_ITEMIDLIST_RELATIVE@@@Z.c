/*
 * XREFs of ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180501290
 * Callers:
 *     ?InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z @ 0x180500C30 (-InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x180500DC0 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180501040 (-Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?_GetUIObjectOf@CFolderItemsMultiLevel@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180501358 (-_GetUIObjectOf@CFolderItemsMultiLevel@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ @ 0x180501304 (-_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::_EnsureItem(HDPA *this, unsigned int a2, struct _ITEMIDLIST_RELATIVE **a3)
{
  INT_PTR v3; // rbp
  unsigned int v6; // edi
  struct _ITEMIDLIST_RELATIVE *Ptr; // rax

  v3 = a2;
  v6 = 1;
  if ( a3 )
    *a3 = 0LL;
  if ( CFolderItemsMultiLevel::_GetHDPA((CFolderItemsMultiLevel *)this) )
  {
    Ptr = (struct _ITEMIDLIST_RELATIVE *)g_pfn_DPA_GetPtr(this[12], v3);
    if ( Ptr )
    {
      if ( a3 )
        *a3 = Ptr;
      return 0;
    }
  }
  return v6;
}
