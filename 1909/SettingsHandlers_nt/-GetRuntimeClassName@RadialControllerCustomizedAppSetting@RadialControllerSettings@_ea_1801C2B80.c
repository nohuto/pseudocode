/*
 * XREFs of ?GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C2B80
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A45F0 (-GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetting.c)
 *     ?GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A4600 (-GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@_ea_1800A4600.c)
 *     ?GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A4610 (-GetRuntimeClassName@RadialControllerCustomizedAppSetting@RadialControllerSettings@_ea_1800A4610.c)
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
