/*
 * XREFs of ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18000A160
 * Callers:
 *     _GetIdListForShellItem @ 0x18000A330 (_GetIdListForShellItem.c)
 *     ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x18000CD30 (-RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIProperty.c)
 *     ?GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x18000D4DC (-GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z.c)
 *     ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180195190 (-_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     CreateLinkFromItem @ 0x1801D1D00 (CreateLinkFromItem.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x18033CB04 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 * Callees:
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x18000A2A0 (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800998C0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetUnaliasedItem(struct IShellItem *a1, struct IBindCtx *a2, const struct _GUID *a3, void **a4)
{
  int v6; // edx
  HRESULT ParsingBindCtxFromItem; // ebx
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  IBindCtx *pbc; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR pszPath; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-10h] BYREF

  *a4 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         &v10) < 0 )
    goto LABEL_19;
  ParsingBindCtxFromItem = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v10 + 32LL))(v10, &ppv);
  if ( ParsingBindCtxFromItem >= 0 )
  {
    ParsingBindCtxFromItem = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
                               ppv,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( ParsingBindCtxFromItem < 0 )
  {
LABEL_19:
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, PCWSTR *))a1->lpVtbl->GetDisplayName)(
           a1,
           2147844096LL,
           &pszPath) < 0 )
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a4);
    ParsingBindCtxFromItem = GetParsingBindCtxFromItem(a1, v6, &pbc);
    if ( ParsingBindCtxFromItem >= 0 )
    {
      ParsingBindCtxFromItem = SHCreateItemFromParsingName(
                                 pszPath,
                                 pbc,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &ppv);
      if ( ParsingBindCtxFromItem >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(void *, struct IShellItem *, __int64, _BYTE *))(*(_QWORD *)ppv + 56LL))(
               ppv,
               a1,
               0x10000000LL,
               v13) )
        {
          ParsingBindCtxFromItem = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
                                     ppv,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     a4);
        }
        else
        {
          ParsingBindCtxFromItem = -2147467259;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
    CoTaskMemFree((LPVOID)pszPath);
    if ( ParsingBindCtxFromItem < 0 )
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a4);
  }
  return (unsigned int)ParsingBindCtxFromItem;
}
