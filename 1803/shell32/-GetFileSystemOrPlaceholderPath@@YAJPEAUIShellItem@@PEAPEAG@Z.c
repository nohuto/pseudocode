/*
 * XREFs of ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18035B610
 * Callers:
 *     ?_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z @ 0x18035C75C (-_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z.c)
 *     _anonymous_namespace_::_GetSyncEngineHandlerFromItem @ 0x18035C9F8 (_anonymous_namespace_--_GetSyncEngineHandlerFromItem.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x180371104 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1803AA794 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     _lambda_5326108c6b61b861bf9d0ebfb3384e1e_::operator() @ 0x1803B4470 (_lambda_5326108c6b61b861bf9d0ebfb3384e1e_--operator().c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1803B7DA0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1803B8250 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?_CheckSourceOrItemAccess@CFSTransfer@@AEAAJKPEAUIShellItem@@@Z @ 0x1803B9CF8 (-_CheckSourceOrItemAccess@CFSTransfer@@AEAAJKPEAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x1803BBFFC (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x1803BDDA0 (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     ?UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLACEHOLDER_STATES@@1@Z @ 0x1803C7FB0 (-UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLA.c)
 * Callees:
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x18002330C (-IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18005ACE8 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetFileSystemOrPlaceholderPath(struct IShellItem *a1, unsigned __int16 **a2)
{
  unsigned int v4; // edi

  *a2 = 0LL;
  v4 = -2147023728;
  if ( IsFileSystemItem(a1) || IShellItem_ArePlaceholderFlagsClear(a1, PS_FULL_PRIMARY_STREAM_AVAILABLE) )
    return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))a1->lpVtbl->GetDisplayName)(
             a1,
             2147647488LL,
             a2);
  return v4;
}
