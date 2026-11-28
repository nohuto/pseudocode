/*
 * XREFs of ?HandleNotification@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x1801EE600
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddAvailableApp@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x1801EF67C (-_AddAvailableApp@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@System.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::HandleNotification(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  if ( *(_DWORD *)a2 == 2 )
    SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::_AddAvailableApp(
      (SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *)((char *)this - 240),
      a2);
}
