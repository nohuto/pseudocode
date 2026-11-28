/*
 * XREFs of ?GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180196210
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18019C610 (-GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@W.c)
 *     ?GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18019C660 (-GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@Syst_ea_18019C660.c)
 *     ?GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18019C6C0 (-GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@Syst_ea_18019C6C0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::GetRuntimeClassName(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.RadialControllerRemoveAppSetting", 0x39u, a2);
}
