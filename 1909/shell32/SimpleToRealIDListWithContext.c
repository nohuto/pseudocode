/*
 * XREFs of SimpleToRealIDListWithContext @ 0x1804F6118
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18044F6E0 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804F10A8 (-_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180515ED0 (-_OnChange@CSFToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1800A154C (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800A1D70 (SHBindToFolderIDListParentEx.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800B8090 (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x18010025C (-FailForceReturn@@YAHJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1801ECE3C (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x1804604C4 (BindCtx_RegisterFolderEnumMode_0.c)
 */

__int64 __fastcall SimpleToRealIDListWithContext(
        __int64 a1,
        int a2,
        const ITEMIDLIST *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int ParsingBindCtx; // ebx
  const struct _ITEMID_CHILD *v8; // rdi
  int RealIDL; // eax
  int v10; // ecx
  void *v11; // rcx
  struct IShellFolder2 *v12; // rcx
  struct IShellFolder2 *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  struct IBindCtx *v17; // [rsp+48h] [rbp-18h] BYREF
  struct IBindCtx *v18[2]; // [rsp+50h] [rbp-10h] BYREF

  *a4 = 0LL;
  v18[0] = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v18);
  ParsingBindCtx = BindCtx_RegisterFolderEnumMode_0(0LL, a2, v18);
  if ( ParsingBindCtx >= 0 )
  {
    ppv = 0LL;
    ParsingBindCtx = SHBindToFolderIDListParentEx(
                       0LL,
                       a3,
                       0LL,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       (void **)&ppv,
                       &ppidlLast);
    if ( ParsingBindCtx >= 0 )
    {
      v8 = (const struct _ITEMID_CHILD *)ppidlLast;
      pv = 0LL;
      RealIDL = GetRealIDL(v18[0], (struct IShellFolder *)ppv, ppidlLast, (struct _ITEMID_CHILD **)&pv);
      ParsingBindCtx = RealIDL;
      if ( RealIDL >= 0 )
        goto LABEL_12;
      if ( (unsigned int)FailForceReturn(RealIDL) || v10 == -2147024809 )
      {
        ppidlLast = 0LL;
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppidlLast);
        ParsingBindCtx = GetParsingBindCtx(ppv, v8, 1, (struct IBindCtx **)&ppidlLast);
        if ( ParsingBindCtx >= 0 )
        {
          v17 = 0LL;
          Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v17);
          ParsingBindCtx = BindCtx_RegisterFolderEnumMode_0((__int64)ppidlLast, a2, &v17);
          if ( ParsingBindCtx >= 0 )
            ParsingBindCtx = GetRealIDL(
                               v17,
                               (struct IShellFolder *)ppv,
                               (const ITEMIDLIST *)v8,
                               (struct _ITEMID_CHILD **)&pv);
          Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v17);
        }
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppidlLast);
      }
      if ( ParsingBindCtx >= 0 )
LABEL_12:
        ParsingBindCtx = SHFullIDListFromFolderAndRelativeItem((IUnknown *)ppv, (const ITEMIDLIST *)pv, a4);
      v11 = pv;
      pv = 0LL;
      CoTaskMemFree(v11);
    }
    v12 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      ((void (__fastcall *)(struct IShellFolder2 *))v12->lpVtbl->Release)(v12);
    }
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v18);
  return (unsigned int)ParsingBindCtx;
}
