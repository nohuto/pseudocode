/*
 * XREFs of ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180060F5C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800612A8 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180061BA0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x18006237C (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x18006256C (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x180085764 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?SetShouldToastUserAboutAppReset@@YAJPEBG0@Z @ 0x1800FEF48 (-SetShouldToastUserAboutAppReset@@YAJPEBG0@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801A278C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     _lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_::operator() @ 0x18020C824 (_lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_--operator().c)
 *     ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18020C9A0 (-Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18020D3D0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x18020E1B4 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x18020F90C (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x18020FAD0 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18022BC98 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     DllInstall @ 0x18022D510 (DllInstall.c)
 *     ?UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z @ 0x180256C14 (-UpdatePromptCountInternal@CAssocHandler@@AEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@PEBG@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18025752C (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     _IsKnownDXPDevice @ 0x18026C550 (_IsKnownDXPDevice.c)
 *     ?_OnExitSizeMove@COperationStatusService@@AEAAXXZ @ 0x1802DAD80 (-_OnExitSizeMove@COperationStatusService@@AEAAXXZ.c)
 *     ?v_SetPinStreamVersion@CStartMenuPin@@UEAAJK@Z @ 0x1802E4A60 (-v_SetPinStreamVersion@CStartMenuPin@@UEAAJK@Z.c)
 *     ?v_SetRemovedChangeCount@CStartMenuPin@@MEAAJK@Z @ 0x1802E4AB0 (-v_SetRemovedChangeCount@CStartMenuPin@@MEAAJK@Z.c)
 *     ?SetDWORD@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1K@Z @ 0x1802F4150 (-SetDWORD@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x180310A40 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 *     ?v_SetPinStreamVersion@CTaskbandPin@@UEAAJK@Z @ 0x180374580 (-v_SetPinStreamVersion@CTaskbandPin@@UEAAJK@Z.c)
 *     ?v_SetRemovedChangeCount@CTaskbandPin@@MEAAJK@Z @ 0x1803745D0 (-v_SetRemovedChangeCount@CTaskbandPin@@MEAAJK@Z.c)
 *     ?_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z @ 0x1803BA160 (-_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z.c)
 *     ?ApplyExtraApplicationAssociationPrompts@@YAJXZ @ 0x1803BC718 (-ApplyExtraApplicationAssociationPrompts@@YAJXZ.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803BD0F0 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1803D1D7C (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x1803D22A8 (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0000U_GUID@@11111K@Z @ 0x1803DDD14 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 *     ?_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ @ 0x1803E1CB0 (-_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ.c)
 *     ?_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ @ 0x180450700 (-_IncrementRemovedGlobalChangeCount@CPinnedList@@IEAAJXZ.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x1804B7010 (-SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z.c)
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804B7258 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1804B735C (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?SetSearchOptionValue@@YAJKH@Z @ 0x18052B1FC (-SetSearchOptionValue@@YAJKH@Z.c)
 *     SHRegSetExpandStringW @ 0x18052BFD4 (SHRegSetExpandStringW.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18053DA48 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 *     ?SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z @ 0x18053DD00 (-SetLastTickTime@CSlideshowSettings@@QEAAJ_K@Z.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x18055B714 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x18055B850 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall _RegSetKeyValue(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        DWORD a4,
        BYTE *lpData,
        DWORD cbData)
{
  HKEY v8; // rdi
  unsigned int v9; // ebx
  LSTATUS v10; // eax
  HKEY hKey; // [rsp+50h] [rbp-48h] BYREF

  v8 = a1;
  v9 = 0;
  if ( a2 && *a2 )
  {
    v10 = RegCreateKeyExW(a1, a2, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
    a1 = hKey;
    v9 = v10;
  }
  else
  {
    hKey = a1;
  }
  if ( !v9 )
  {
    v9 = RegSetValueExW(a1, a3, 0, a4, lpData, cbData);
    if ( hKey != v8 )
      RegCloseKey(hKey);
  }
  return v9;
}
