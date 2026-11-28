/*
 * XREFs of ?GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180192980
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180198E60 (-GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@_ea_180198E60.c)
 *     ?GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180198EA0 (-GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@_ea_180198EA0.c)
 *     ?GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180198F10 (-GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@_ea_180198F10.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::GetRuntimeClassName(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.RadialControllerCustomizationSetting", 0x3Du, a2);
}
