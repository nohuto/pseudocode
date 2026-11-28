/*
 * XREFs of McTemplateU0z @ 0x18000A56C
 * Callers:
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x18000A448 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x180056900 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 *     ?ReportError@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180123EF0 (-ReportError@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportError@CRemoveAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180123F80 (-ReportError@CRemoveAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportError@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x180124020 (-ReportError@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEBG_N2@Z @ 0x180145218 (-_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEB.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180147A88 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180148088 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAPEAG@Z @ 0x180149EB4 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIAssoc.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180194FA4 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801952E8 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x18019CCFC (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     ?WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z @ 0x18019DDE0 (-WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z.c)
 *     _lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::operator() @ 0x18019F040 (_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_--operator().c)
 *     ?Start@CImageDownloadTask@@UEAAJXZ @ 0x1801A0220 (-Start@CImageDownloadTask@@UEAAJXZ.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x1801A2E6C (-SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z @ 0x1801A2FE4 (-SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z.c)
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAPEAG@Z @ 0x1801A3104 (-SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAP.c)
 *     ?SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@PEAPEAG@Z @ 0x1801A3264 (-SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@PEAPEAG@Z.c)
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PEAPEAG@Z @ 0x1801A3558 (-SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_MET.c)
 *     ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z @ 0x1801A3750 (-SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x1801A38E0 (-SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801A406C (-SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z.c)
 *     ?SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z @ 0x1801A41BC (-SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z.c)
 *     ?SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z @ 0x1801A4754 (-SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801A49FC (-SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMOD.c)
 *     ?SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z @ 0x1801A4C18 (-SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z.c)
 *     ?SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x1801A4DF0 (-SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x1801A4F18 (-SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x1801A5044 (-StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ @ 0x18030C600 (-OnFileNameChanged@CFileSavePickerUIBase@@UEAAJXZ.c)
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18030FE68 (-RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DIS.c)
 *     ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803644E8 (-GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803646A4 (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x180364C18 (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x18038F570 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x18038F7B0 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 *     ?LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z @ 0x1803C449C (-LoadSplashScreenImageForRect@@YAJPEBGAEBURect@Foundation@Windows@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x180438C3C (-AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCA.c)
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18043F5A8 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x180440AB0 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     McGenEventWrite @ 0x18002FB8C (McGenEventWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateU0z(__int64 a1, __int64 a2, const wchar_t *a3)
{
  __int64 v3; // rax
  int v4; // ecx
  _BYTE v6[16]; // [rsp+30h] [rbp-38h] BYREF
  const wchar_t *v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]

  if ( a3 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a3[v3] );
    v4 = 2 * v3 + 2;
  }
  else
  {
    v4 = 10;
  }
  v8 = v4;
  v9 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v7 = a3;
  return McGenEventWrite(&MICROSOFT_TWINUI_PUBLISHER_Context, a2, a3, 2LL, v6);
}
