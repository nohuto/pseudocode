/*
 * XREFs of ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801943F0
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18019A780 (-GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@S_ea_18019A780.c)
 *     ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18019A7D0 (-GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@S_ea_18019A7D0.c)
 *     ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18019A830 (-GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@S_ea_18019A830.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::GetRuntimeClassName(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.RadialControllerAvailableAppSetting", 0x3Cu, a2);
}
