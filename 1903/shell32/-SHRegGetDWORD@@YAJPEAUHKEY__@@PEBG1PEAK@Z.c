/*
 * XREFs of ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180033C88
 * Callers:
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x18000DB98 (-RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ.c)
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x180031718 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180032B20 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AEAA?AW4TRIBIT@@PEAUHKEY__@@PEBG1_N@Z @ 0x180033340 (-_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AEAA-AW4TRIBIT@@PEAUHKEY__@@PEBG1.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x18003339C (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18003349C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x180033AD8 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 *     SHRegGetUSDWORDW @ 0x180033C10 (SHRegGetUSDWORDW.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x180034D60 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x18005F210 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x18006AF94 (-s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x18009A65C (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     ?v_GetRemovedChangeCount@CTaskbandPin@@MEAAKXZ @ 0x18009CFA0 (-v_GetRemovedChangeCount@CTaskbandPin@@MEAAKXZ.c)
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ @ 0x18009D0B8 (-_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ.c)
 *     GetGlobalAssocCounter @ 0x1800AC56C (GetGlobalAssocCounter.c)
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800B2F3C (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800B5C94 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ??0CAutoColorization@@QEAA@XZ @ 0x1800B6664 (--0CAutoColorization@@QEAA@XZ.c)
 *     ?GetShouldToastUserAboutAppReset@@YAJPEBG0PEA_N@Z @ 0x1800E9C04 (-GetShouldToastUserAboutAppReset@@YAJPEBG0PEA_N@Z.c)
 *     ?PowerChanged@CSlideshow@@QEAAX_K_J@Z @ 0x180103074 (-PowerChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18020FE20 (-Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x180211784 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x180212E88 (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x180213048 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 *     DllInstall @ 0x180232410 (DllInstall.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180253FEC (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18025418C (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKE.c)
 *     ?IsRecentlyInstalled@CAssocHandler@@UEAAHXZ @ 0x18025CBE0 (-IsRecentlyInstalled@CAssocHandler@@UEAAHXZ.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x18025E8EC (-s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z.c)
 *     _IsKnownDXPDevice @ 0x180273344 (_IsKnownDXPDevice.c)
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ @ 0x1802DE724 (-_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ.c)
 *     ?v_GetPinStreamVersion@CStartMenuPin@@UEAAKXZ @ 0x1802EA700 (-v_GetPinStreamVersion@CStartMenuPin@@UEAAKXZ.c)
 *     ?v_GetRemovedChangeCount@CStartMenuPin@@MEAAKXZ @ 0x1802EA760 (-v_GetRemovedChangeCount@CStartMenuPin@@MEAAKXZ.c)
 *     ?GetDWORD@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1802F9DD0 (-GetDWORD@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetHomeGroupWakeTimeout@@YAKXZ @ 0x18035D9FC (-GetHomeGroupWakeTimeout@@YAKXZ.c)
 *     ?ElevationRequired@@YA_NXZ @ 0x18036A7DC (-ElevationRequired@@YA_NXZ.c)
 *     ?GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x180383F5C (-GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?IsEnlightenmenOverrideOn@@YA_NXZ @ 0x1803B23A0 (-IsEnlightenmenOverrideOn@@YA_NXZ.c)
 *     ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x1803BAFBC (-ExportDefaultAssociationsXml@@YAJPEBG@Z.c)
 *     ?GatherFeaturedAppUpgradeProgIds@@YAXAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x1803BB180 (-GatherFeaturedAppUpgradeProgIds@@YAXAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1803BB624 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?_ReadDesktopSettingUnattendValue@CDefaultAssociationsProfileHandler@@AEAA?AW4TRIBIT@@PEBG@Z @ 0x1803BCAA4 (-_ReadDesktopSettingUnattendValue@CDefaultAssociationsProfileHandler@@AEAA-AW4TRIBIT@@PEBG@Z.c)
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x1803CC10C (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x1803CF140 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1803D0094 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803D0858 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x1803D0D0C (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1803DA124 (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?IsCopySupported@CFSTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z @ 0x180420280 (-IsCopySupported@CFSTransfer@@UEAAJPEAUIShellItem@@0PEAH@Z.c)
 *     ?_IsMoveSecurityAttributesEnabled@CFSTransfer@@CA_NXZ @ 0x180425AA0 (-_IsMoveSecurityAttributesEnabled@CFSTransfer@@CA_NXZ.c)
 *     ?s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CA_NXZ @ 0x18048F440 (-s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z @ 0x1804B8D68 (-IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z @ 0x1804C4F40 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z.c)
 *     ?_GetSharingPreferencesForKey@@YAJPEBG_NPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x18052EE58 (-_GetSharingPreferencesForKey@@YAJPEBG_NPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SHAR.c)
 *     ?GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z @ 0x18053FD7C (-GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z.c)
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x180553864 (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG1@Z @ 0x180556158 (-ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4Scenari.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

LSTATUS __fastcall SHRegGetDWORD(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, unsigned int *a4)
{
  LSTATUS result; // eax
  DWORD v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = 4;
  result = RegGetValueW(a1, a2, a3, 0x10u, 0LL, a4, &v5);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
