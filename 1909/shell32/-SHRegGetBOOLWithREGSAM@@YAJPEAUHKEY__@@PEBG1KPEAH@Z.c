/*
 * XREFs of ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CB378
 * Callers:
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z @ 0x180020F7C (-GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z.c)
 *     ?GetBOOLValue@CAppPathReader@@QEAAJPEBGPEAH@Z @ 0x18003CB9C (-GetBOOLValue@CAppPathReader@@QEAAJPEBGPEAH@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x18004201C (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x180052390 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x180085E34 (-RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z.c)
 *     ?GetUASettings@@YAXXZ @ 0x1800B65A8 (-GetUASettings@@YAXXZ.c)
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x1800B6710 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 *     ?_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z @ 0x1800B748C (-_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z.c)
 *     ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z @ 0x1800B776C (-_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z.c)
 *     ShouldNavPaneShowLibraries @ 0x1800BF6E0 (ShouldNavPaneShowLibraries.c)
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x1800C2514 (-_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800C30F8 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x1800C5D34 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x1800CB09C (-LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x1800CB230 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x1800E24C0 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x1800E2B2C (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x1800EED30 (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x1800F6F20 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x1802316EC (-_UpdateSIDsOnLibraries@@YAXXZ.c)
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18024AA44 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x180271928 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x180274EC0 (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z @ 0x18029C59C (-CPL_SetPreferredView@@YAJW4CPVIEW@@@Z.c)
 *     ?_InitializeDisplayMode@COperationStatusService@@AEAAXXZ @ 0x1802DF1E0 (-_InitializeDisplayMode@COperationStatusService@@AEAAXXZ.c)
 *     ?s_GetDoForAllRegistrySettingDefaultFalse@ConfirmationInterruptElement@@SA_NXZ @ 0x1802E7A64 (-s_GetDoForAllRegistrySettingDefaultFalse@ConfirmationInterruptElement@@SA_NXZ.c)
 *     ?StartProgressDialog@CProgressDialog@@UEAAJPEAUHWND__@@PEAUIUnknown@@KPEBX@Z @ 0x18039E330 (-StartProgressDialog@CProgressDialog@@UEAAJPEAUHWND__@@PEAUIUnknown@@KPEBX@Z.c)
 *     ?IsInfoBarEnabled@CInfoBarManager@@UEAAJPEBG@Z @ 0x1803A3C50 (-IsInfoBarEnabled@CInfoBarManager@@UEAAJPEBG@Z.c)
 *     ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ @ 0x1803F08D4 (-_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA-AW4CPICONPREF_VAL@@XZ.c)
 *     ?s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ @ 0x18044BB0C (-s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ.c)
 *     IsPersonalizationFeatureAvailable @ 0x1804AC3CC (IsPersonalizationFeatureAvailable.c)
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804B2E78 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 *     ??0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1804BCE00 (--0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_CO.c)
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x1804BFC2C (-ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z.c)
 *     _UseDefaultTile @ 0x1804E25C4 (_UseDefaultTile.c)
 *     ?HGIsConnectedUser@@YA_NPEBG@Z @ 0x18052DFF8 (-HGIsConnectedUser@@YA_NPEBG@Z.c)
 *     ?GetHomeUsersSecurityGroupName@@YAJAEBU_GUID@@PEAGK@Z @ 0x18052EDCC (-GetHomeUsersSecurityGroupName@@YAJAEBU_GUID@@PEAGK@Z.c)
 *     ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z @ 0x18054B7C4 (-ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall SHRegGetBOOLWithREGSAM(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int16 a4,
        int *a5)
{
  LSTATUS ValueW; // eax
  unsigned int v6; // ecx
  int v8; // eax
  bool v9; // zf
  unsigned int v10; // [rsp+40h] [rbp-28h] BYREF
  DWORD v11; // [rsp+44h] [rbp-24h] BYREF
  DWORD v12; // [rsp+48h] [rbp-20h] BYREF

  v11 = 0;
  v12 = 4;
  ValueW = RegGetValueW(a1, a2, a3, ((a4 & 0x100) << 8) | 0x10000012, &v11, &v10, &v12);
  LOWORD(v6) = 13;
  if ( !ValueW )
  {
    if ( v11 == 4 )
    {
      if ( v10 <= 1 )
      {
        v8 = 0;
        v9 = v10 == 1;
LABEL_10:
        LOBYTE(v8) = v9;
        v6 = 0;
        *a5 = v8;
        return v6;
      }
    }
    else if ( v12 == 4 && (unsigned __int16)(v10 - 48) <= 1u )
    {
      v8 = 0;
      v9 = (_WORD)v10 == 49;
      goto LABEL_10;
    }
    return (unsigned __int16)v6 | 0x80070000;
  }
  if ( ValueW == 234 )
    ValueW = 13;
  v6 = ValueW;
  if ( ValueW > 0 )
    return (unsigned __int16)v6 | 0x80070000;
  return v6;
}
