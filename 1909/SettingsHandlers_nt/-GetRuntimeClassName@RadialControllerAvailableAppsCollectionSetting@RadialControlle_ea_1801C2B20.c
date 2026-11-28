/*
 * XREFs of ?GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C2B20
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A45C0 (-GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@Sys.c)
 *     ?GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A45D0 (-GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControlle_ea_1800A45D0.c)
 *     ?GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A45E0 (-GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControlle_ea_1800A45E0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::GetRuntimeClassName(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.RadialControllerAvailableAppsCollectionSetting",
           0x47u,
           a2);
}
