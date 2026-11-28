/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180086850
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x18007092C (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800758D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x1800865C0 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x180086754 (-_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCO.c)
 *     ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18009ACB0 (-_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?WndProc@CHWNDView@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009F070 (-WndProc@CHWNDView@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@PEAH@Z @ 0x1800B5824 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800D4BA0 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x1800E76C0 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x1800E7900 (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z @ 0x1801C1ED4 (-AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D53B0 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1801E4DA0 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 *     ?_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180261B00 (-_OnCreateNameSpace@CBrowseForFolder@@AEAAHPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?OnEvent@CPreviewTitleAreaInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803EBA50 (-OnEvent@CPreviewTitleAreaInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ @ 0x180401FD8 (-SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ.c)
 *     ?SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x1805502C0 (-SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 *     ?SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x1805515C0 (-SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z @ 0x180556B64 (-EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800653C4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800FB0BC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  __int16 v3; // [rsp+34h] [rbp-24h]
  int v4; // [rsp+38h] [rbp-20h] BYREF
  __int16 v5; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetCachedFeatureEnabledState();
  LOBYTE(v3) = 3;
  v4 = 3;
  v5 = v3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetFeaturePropertyCache'::`2'::data,
    0x9EA665u,
    (const struct FEATURE_LOGGED_TRAITS *)&v4,
    1u,
    a2,
    1uLL);
}
