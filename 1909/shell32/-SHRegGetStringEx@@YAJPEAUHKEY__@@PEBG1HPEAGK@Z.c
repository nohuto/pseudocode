/*
 * XREFs of ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18003D964
 * Callers:
 *     ?_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z @ 0x180002888 (-_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z.c)
 *     SHRegGetStringValueMergeWow64 @ 0x180003898 (SHRegGetStringValueMergeWow64.c)
 *     SHGetCorrectOwnerSid @ 0x180008970 (SHGetCorrectOwnerSid.c)
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x180020500 (-_EvaluateRelative@@YAJPEBGPEAGK@Z.c)
 *     ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180021828 (-_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x1800295B0 (-SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z.c)
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x180041BB4 (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x180067540 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z @ 0x180067F78 (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_NHPEBU_GUID@@@Z.c)
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x180085E34 (-RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x1800AE85C (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x1800B5BAC (-_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z.c)
 *     ?GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z @ 0x1800C602C (-GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x1800C60A4 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800E9D40 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1801A546C (-_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x1801C6398 (-GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z.c)
 *     ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x1801EF820 (-Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z.c)
 *     RegGetValueString @ 0x1801F719C (RegGetValueString.c)
 *     ?CPL_GetLegacyMappingFromRegkey@@YAHPEBGPEAGIPEAW4_MAPPEDCPLTYPE@@@Z @ 0x18021499C (-CPL_GetLegacyMappingFromRegkey@@YAHPEBGPEAGIPEAW4_MAPPEDCPLTYPE@@@Z.c)
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x1802263B8 (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x1802265C8 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x180240B80 (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x180245338 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18025C018 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x18027C7A4 (-_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z.c)
 *     SHOpenPropSheetW @ 0x1802879C0 (SHOpenPropSheetW.c)
 *     ?CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z @ 0x18029C1D4 (-CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z.c)
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x18029DEA8 (-_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z.c)
 *     ?_RegGetString@CRTFPreviewHandler@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1802E9080 (-_RegGetString@CRTFPreviewHandler@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     ?GetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1802F9620 (-GetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x1803209D8 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x18037A910 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803837EC (-GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z @ 0x180385750 (-ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z.c)
 *     ?GetIconLocation@CClientExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180386CE0 (-GetIconLocation@CClientExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1803B1BD0 (-HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z @ 0x1803B1DA0 (-IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1803BA0B0 (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x1803BAC60 (-GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Interna.c)
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1803C445C (-_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?GetCustomStateDisplayName@CStorageProviderInfo@@UEAAJIPEAPEAG@Z @ 0x1803D7240 (-GetCustomStateDisplayName@CStorageProviderInfo@@UEAAJIPEAPEAG@Z.c)
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1803D9AD4 (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x1804033E8 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x18047DBA0 (-_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x18047FDC0 (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 *     ?GetGlobalScheme@@YAJPEAGPEAKK@Z @ 0x18049AB38 (-GetGlobalScheme@@YAJPEAGPEAKK@Z.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x18049B514 (-_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z.c)
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x18049B5FC (-_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x18049B66C (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1804A294C (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804A2BA0 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A310C (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A34C8 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x1804A418C (-_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804A5350 (-AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x1804BCC54 (-_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z.c)
 *     ?GetRegLocation@@YAJPEAGKPEBG1@Z @ 0x1804C0508 (-GetRegLocation@@YAJPEAGKPEBG1@Z.c)
 *     ?GetWallpaperDirName@@YAHPEAGH@Z @ 0x1804C06A4 (-GetWallpaperDirName@@YAHPEAGH@Z.c)
 *     ?_GetHardDirThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804C1FB0 (-_GetHardDirThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804C2180 (-_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804C22E0 (-_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetPlus98ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804C23B0 (-_GetPlus98ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z @ 0x1804C28F0 (-_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x1804C35C8 (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 *     ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z @ 0x1804E69F0 (-_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z.c)
 *     ?_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z @ 0x18050E5A4 (-_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x18051F458 (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_GetFoldersForKey@@YAJPEBG0PEAPEAPEAGPEAK@Z @ 0x18052E674 (-_GetFoldersForKey@@YAJPEBG0PEAPEAPEAGPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

LSTATUS __fastcall SHRegGetStringEx(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        DWORD a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  LSTATUS result; // eax
  DWORD v7; // [rsp+40h] [rbp-28h] BYREF

  if ( a6 > 0x7FFFFFFF )
  {
    result = 534;
  }
  else
  {
    v7 = 2 * a6;
    result = RegGetValueW(a1, a2, a3, a4, 0LL, a5, &v7);
  }
  if ( result )
  {
    if ( a6 )
      *a5 = 0;
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
