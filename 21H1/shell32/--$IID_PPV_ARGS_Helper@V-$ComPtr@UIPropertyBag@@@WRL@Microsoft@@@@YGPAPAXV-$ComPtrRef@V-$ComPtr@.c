/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x6994DA58
 * Callers:
 *     ?GetViewMode@CFSFolderViewCB@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x698F3020 (-GetViewMode@CFSFolderViewCB@@UAGJPAW4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z @ 0x6995A8FB (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z.c)
 *     ??R_lambda_3035f795b95cfa430675bf59f7684a9b_@@QBEJPBXPAUAUDIT_CALLBACK_INFO@@@Z @ 0x699856D2 (--R_lambda_3035f795b95cfa430675bf59f7684a9b_@@QBEJPBXPAUAUDIT_CALLBACK_INFO@@@Z.c)
 *     ??R_lambda_0d096d50e0f651bb6a842a038d61881a_@@QAEJXZ @ 0x6998B0D0 (--R_lambda_0d096d50e0f651bb6a842a038d61881a_@@QAEJXZ.c)
 *     ?DefaultAssociationIsCloudBackedFile@CSingleItemSplitDefaultCommand@@AAE_NXZ @ 0x6998FEB8 (-DefaultAssociationIsCloudBackedFile@CSingleItemSplitDefaultCommand@@AAE_NXZ.c)
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CGJPAU_DCA@@PA_N@Z @ 0x699948D2 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CGJPAU_DCA@@PA_N@Z.c)
 *     ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YGJPAUIShellItem@@PAUISyncTransferStatus@@W4ItemSyncStatus@@PAW44@PAPAG@Z @ 0x69998860 (-GetItemSyncStatusInformation@SyncEngineStatusUtils@@YGJPAUIShellItem@@PAUISyncTransferStatus@@W.c)
 *     _lambda_8fa9dd2a789f02a73120114707fe07b0_::operator() @ 0x6999A9F2 (_lambda_8fa9dd2a789f02a73120114707fe07b0_--operator().c)
 *     _lambda_6a377f5a9a934059ce48994d7ec09318_::operator() @ 0x6999CA8A (_lambda_6a377f5a9a934059ce48994d7ec09318_--operator().c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699A0DA0 (-IsTombstoneLink@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YG_NPAUIAssociationArray@@PBG@Z @ 0x699A53C9 (-IsVerbHandlerAppxPackaged@@YG_NPAUIAssociationArray@@PBG@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YG_NPAUIQueryAssociations@@PBG@Z @ 0x699A5493 (-IsVerbHandlerAppxPackaged@@YG_NPAUIQueryAssociations@@PBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__stdcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>(int *a1)
{
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(a1);
  return a1;
}
