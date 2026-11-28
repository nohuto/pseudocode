/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18009FA20
 * Callers:
 *     ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x18007BD80 (-_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z.c)
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x18008BC24 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18008CDF8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x18009F7A0 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x18009F934 (-_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCO.c)
 *     ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800B6370 (-_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?WndProc@CHWNDView@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B9860 (-WndProc@CHWNDView@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x1800E2BA8 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x1800E2DE0 (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800EE370 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEA_N@Z @ 0x1801BEFD4 (-AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEA_N@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D1834 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1801E16A4 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 *     ?_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18025AA60 (-_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x18036CB04 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@.c)
 *     ?OnEvent@CPreviewTitleAreaInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803EC120 (-OnEvent@CPreviewTitleAreaInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ @ 0x180402308 (-SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ.c)
 *     ?EnableDarkModeForButton@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXPEAUHWND__@@@Z @ 0x18054D884 (-EnableDarkModeForButton@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXPEAUHWND__@@@Z.c)
 *     ?SetColors@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x18054E110 (-SetColors@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18010417C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1801191E8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  __int64 v4; // [rsp+30h] [rbp-28h]
  int v5; // [rsp+38h] [rbp-20h] BYREF
  __int16 v6; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetCachedFeatureEnabledState();
  BYTE4(v4) = 3;
  LODWORD(v4) = 3;
  v5 = 3;
  v6 = WORD2(v4);
  return wil::details::ReportUsageToService(
           &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetFeaturePropertyCache'::`2'::data,
           10397285LL,
           &v5,
           1LL,
           a2,
           1LL,
           v4);
}
