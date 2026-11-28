/*
 * XREFs of ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94
 * Callers:
 *     ?GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ @ 0x18004D5E4 (-GetHandlersFromStateRepoHelper@CStorageProviderRootsCache@@AEAAJXZ.c)
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x180058F30 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180077734 (-SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800806D0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180081240 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180081840 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1800BDE64 (-AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800D2D28 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18015F240 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1801B9FDC (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180209D60 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 *     ?AreAppDefaultsRestricted@@YA_NXZ @ 0x18020CCAC (-AreAppDefaultsRestricted@@YA_NXZ.c)
 *     _lambda_565c3e478d05587109bf7d48609c6406_::operator() @ 0x18036106C (_lambda_565c3e478d05587109bf7d48609c6406_--operator().c)
 *     _lambda_9fa44027ecd3dd1341888555ee9358b4_::operator() @ 0x180361230 (_lambda_9fa44027ecd3dd1341888555ee9358b4_--operator().c)
 *     ?PopulateFolder@CFilePlaceholder@@UEAAJXZ @ 0x180362C80 (-PopulateFolder@CFilePlaceholder@@UEAAJXZ.c)
 *     ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x180363310 (-SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceho.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18039E3A8 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 *     ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x18039EA90 (-OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x18039EBB0 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x18039EDC0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18039F60C (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18039FF70 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1803A45E4 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1803A4784 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1803A4F10 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1803A58B4 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1803A5C04 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x1803D0CBC (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1803E8D1C (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 *     ?InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ @ 0x18042A620 (-InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18042F1CC (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z @ 0x18044ABDC (-FireOOBEMonitorEvent@@YAJW4OOBEMonitorEvent@@@Z.c)
 *     ?ClearAllBanners@StorageProviderBanners@@UEAAJPEBG@Z @ 0x1804D0ED0 (-ClearAllBanners@StorageProviderBanners@@UEAAJPEBG@Z.c)
 *     ?ClearBanner@StorageProviderBanners@@UEAAJPEBG0@Z @ 0x1804D0F60 (-ClearBanner@StorageProviderBanners@@UEAAJPEBG0@Z.c)
 *     ?GetBanner@StorageProviderBanners@@UEAAJPEBG0PEAPEAG@Z @ 0x1804D1080 (-GetBanner@StorageProviderBanners@@UEAAJPEBG0PEAPEAG@Z.c)
 *     ?SetBanner@StorageProviderBanners@@UEAAJPEBG00@Z @ 0x1804D1450 (-SetBanner@StorageProviderBanners@@UEAAJPEBG00@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x180156824 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 *     ??0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z @ 0x18015CEA0 (--0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z.c)
 *     ?GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z @ 0x18015DDD8 (-GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z.c)
 */

void __fastcall wil::details::ReportFeatureError(
        wil::details *this,
        __int64 a2,
        struct wil::ThreadErrorContext *a3,
        __int64 a4)
{
  int v4; // esi
  unsigned int v6; // r14d
  char LastError; // al
  const struct wil::FailureInfo *v9; // rdx
  void (*v10)(unsigned int, const struct FEATURE_ERROR *); // rax
  _BYTE v11[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v12; // [rsp+24h] [rbp-DCh]
  __int64 v13; // [rsp+50h] [rbp-B0h]
  int v14; // [rsp+58h] [rbp-A8h]
  struct DiagnosticsInfo v15; // [rsp+A0h] [rbp-60h]
  struct DiagnosticsInfo v16[50]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = (int)this;
  v6 = (unsigned int)a3;
  if ( *(_QWORD *)a2 )
    LastError = wil::details_abi::ThreadLocalData::GetLastError(
                  *(wil::details_abi::ThreadLocalData **)a2,
                  (struct wil::FailureInfo *)v11,
                  *(_DWORD *)(a2 + 8),
                  (int)this);
  else
    LastError = 0;
  if ( !LastError )
  {
    memset_0(v11, 0, 0x90uLL);
    v14 = *(unsigned __int16 *)(a4 + 24);
    v13 = *(_QWORD *)(a4 + 8);
    v15 = *(struct DiagnosticsInfo *)a4;
    v12 = v4;
    wil::SetLastError((wil *)v11, v9);
    if ( *(_QWORD *)a2 )
      wil::details_abi::ThreadLocalData::GetLastError(
        *(wil::details_abi::ThreadLocalData **)a2,
        (struct wil::FailureInfo *)v11,
        *(_DWORD *)(a2 + 8),
        v4);
  }
  wil::details::StagingFailureInformation::StagingFailureInformation(
    v16,
    (const struct wil::FailureInfo *)v11,
    (const struct DiagnosticsInfo *)a4,
    (void *)a4);
  v10 = g_wil_details_internalRecordFeatureError;
  if ( g_wil_details_internalRecordFeatureError || (v10 = g_wil_details_apiRecordFeatureError) != 0LL )
    ((void (__fastcall *)(_QWORD, struct DiagnosticsInfo *))v10)(v6, v16);
}
