/*
 * XREFs of ?GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C1E80
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A40C0 (-GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@W.c)
 *     ?GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A40D0 (-GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@Syst_ea_1800A40D0.c)
 *     ?GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A40E0 (-GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@Syst_ea_1800A40E0.c)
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
