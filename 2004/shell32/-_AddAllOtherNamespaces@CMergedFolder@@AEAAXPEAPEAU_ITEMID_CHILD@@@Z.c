/*
 * XREFs of ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803632DC
 * Callers:
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803632A0 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x1801C9580 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x1801EDFB0 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z @ 0x180363948 (-_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1803653F8 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x180365960 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x180365C60 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 */

void __fastcall CMergedFolder::_AddAllOtherNamespaces(struct IShellFolder *this, struct _ITEMID_CHILD **a2)
{
  signed int i; // ebx
  struct _DPA *lpVtbl; // rcx
  const struct CMergedFldrNamespace *v6; // rsi
  unsigned int *v7; // [rsp+20h] [rbp-68h]
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int16 *v9; // [rsp+48h] [rbp-40h] BYREF
  struct CMergedFldrNamespace *v10; // [rsp+50h] [rbp-38h] BYREF
  struct IBindCtx *v11; // [rsp+58h] [rbp-30h] BYREF

  if ( (int)GetRelativeNameAndParseBindCtxFromFolder(this, *a2, (char **)&v9, &v11) >= 0 )
  {
    if ( (int)CMergedFolder::_NamespaceForItem((CMergedFolder *)this, *a2, 0x100u, 0x100u, 0LL, 0LL, &v10, 0) >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        lpVtbl = (struct _DPA *)this[12].lpVtbl;
        v6 = lpVtbl ? (const struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(lpVtbl, i) : 0LL;
        if ( !v6 )
          break;
        if ( (unsigned int)CMergedFolder::_ShouldMergeNamespaces((CMergedFolder *)this, v6, v10)
          && !(unsigned int)CMergedFolder::_ContainsSrcID((CMergedFolder *)this, *a2, i)
          && (int)ParseDisplayNameChild(*(struct IShellFolder **)v6, 0LL, v11, v9, v7, (struct _ITEMID_CHILD **)&pv) >= 0 )
        {
          CMergedFolder::_WrapAddIDList((CMergedFolder *)this, (const struct _ITEMID_CHILD *)pv, i, 1u, a2);
          CoTaskMemFree(pv);
        }
      }
    }
    ((void (__fastcall *)(struct IBindCtx *))v11->lpVtbl->Release)(v11);
    CoTaskMemFree(v9);
  }
}
