/*
 * XREFs of ModifyOrRemoveFilterByIndex @ 0x1804E8DD8
 * Callers:
 *     SHSetPropertyFilter @ 0x1804E9228 (SHSetPropertyFilter.c)
 * Callees:
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180040C10 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z @ 0x1804E88A8 (-ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV-$CDPA@U_ITE.c)
 *     ?SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU2@@Z @ 0x1804E8B60 (-SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV-$CDPA@U_ITEMID_CHILD@@.c)
 */

__int64 __fastcall ModifyOrRemoveFilterByIndex(
        const struct _ITEMIDLIST_RELATIVE *a1,
        unsigned int a2,
        __int64 a3,
        LPCITEMIDLIST *a4)
{
  struct _DPA *v8; // rcx
  int v9; // ebx
  LPVOID pv[3]; // [rsp+30h] [rbp-18h] BYREF
  HDPA hdpa; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  hdpa = 0LL;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, a2 + 1) )
  {
    v8 = hdpa;
    v9 = -2147024882;
    goto LABEL_7;
  }
  v9 = SplitAtMatchedFilter(0LL, a1, a2, &hdpa, (LPITEMIDLIST)pv);
  if ( v9 >= 0 )
  {
    v9 = ModifyOrRemoveFilterHelper((struct _ITEMIDLIST_RELATIVE *)pv[0], a3, &hdpa, a4);
    CoTaskMemFree(pv[0]);
  }
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    v8 = 0LL;
LABEL_7:
    if ( v8 )
    {
      g_pfn_DPA_DestroyCallback(v8, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
  }
  return (unsigned int)v9;
}
