/*
 * XREFs of ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18001EB8C
 * Callers:
 *     ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18001E7E4 (-_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x180194BEC (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 *     DoesBoundedItemArrayMatchAQS @ 0x1801ABA28 (DoesBoundedItemArrayMatchAQS.c)
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x1801E77E8 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 *     ?GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1801E7DD0 (-GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?InvokeSearchStoreCommand@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1801E9360 (-InvokeSearchStoreCommand@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z @ 0x1801EB060 (-_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z.c)
 *     ?_EnsurePlayMusicMode@CPlayMusicCommand@@AEAAXPEAUIShellItemArray@@@Z @ 0x1801EC118 (-_EnsurePlayMusicMode@CPlayMusicCommand@@AEAAXPEAUIShellItemArray@@@Z.c)
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1801EDA30 (-_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?CheckForWriteAccess@CSummaryPage@@AEAAJXZ @ 0x1802A27F4 (-CheckForWriteAccess@CSummaryPage@@AEAAJXZ.c)
 *     ?_EnableCreateCopy@CSummaryPage@@AEAAHXZ @ 0x1802A38D0 (-_EnableCreateCopy@CSummaryPage@@AEAAHXZ.c)
 *     ?_OpenFirstItem@CSummaryPage@@AEAAJXZ @ 0x1802A4228 (-_OpenFirstItem@CSummaryPage@@AEAAJXZ.c)
 *     ?GetState@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180302F20 (-GetState@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IShellItemArray_GetItemAt(struct IShellItemArray *a1, __int64 a2, const struct _GUID *a3, void **a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, __int64 *))a1->lpVtbl->GetItemAt)(a1, a2, &v8);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v8)(v8, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
