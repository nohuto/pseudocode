/*
 * XREFs of ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800DE46C
 * Callers:
 *     ?OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x1800DF3B0 (-OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?Unregister@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800DFB78 (-Unregister@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x1800E2F90 (-OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x1800F0780 (-DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetValue@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F1970 (-GetValue@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x1800F55A0 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180117930 (-DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x18011832C (-SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18011878C (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 *     ?DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x18011A580 (-DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 *     ?OnSuspending@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@Windows@@@Z @ 0x18011B280 (-OnSuspending@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectabl.c)
 *     ?Unregister@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18017010C (-Unregister@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@Syste.c)
 *     ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18017C074 (-InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801A1950 (-OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AC0D0 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetExtensionCategory@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1801AD530 (-SetExtensionCategory@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ @ 0x1801B0620 (-OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait(__int64 a1)
{
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_BYTE *)(a1 + 42) && *(_QWORD *)(a1 + 16) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)(a1 + 16), &dwindex);
  return *(unsigned int *)(a1 + 160);
}
