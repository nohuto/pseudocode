/*
 * XREFs of ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800C1598
 * Callers:
 *     ?OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x1800C24F0 (-OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?Unregister@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C2CC8 (-Unregister@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x1800C6280 (-OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D4380 (-DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetValue@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D5560 (-GetValue@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x1800D91B0 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800FBF70 (-DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1800FC990 (-SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800FCDF8 (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 *     ?DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800FEDA0 (-DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 *     ?OnSuspending@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@Windows@@@Z @ 0x1800FFE80 (-OnSuspending@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectabl.c)
 *     ?Unregister@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18019B298 (-Unregister@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@Syste.c)
 *     ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801A6144 (-InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801CE220 (-OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801D7D80 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetExtensionCategory@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1801D931C (-SetExtensionCategory@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ @ 0x1801DC3A0 (-OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ.c)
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
