/*
 * XREFs of ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803C1968
 * Callers:
 *     ?_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z @ 0x1803C2C28 (-_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z.c)
 *     _anonymous_namespace_::_GetSyncEngineHandlerFromItem @ 0x1803C2EC0 (_anonymous_namespace_--_GetSyncEngineHandlerFromItem.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803DA670 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1804143EC (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     _lambda_5326108c6b61b861bf9d0ebfb3384e1e_::operator() @ 0x18041EC28 (_lambda_5326108c6b61b861bf9d0ebfb3384e1e_--operator().c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1804228E0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180422DF0 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?_CheckSourceOrItemAccess@CFSTransfer@@AEAAJKPEAUIShellItem@@@Z @ 0x1804249E0 (-_CheckSourceOrItemAccess@CFSTransfer@@AEAAJKPEAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x180426F24 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x180428EC4 (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     ?UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLACEHOLDER_STATES@@1@Z @ 0x18043410C (-UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x1801C56C4 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x1801EA52C (-IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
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
