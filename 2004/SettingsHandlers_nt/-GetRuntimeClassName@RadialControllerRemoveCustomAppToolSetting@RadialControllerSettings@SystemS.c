/*
 * XREFs of ?GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18019AEE0
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18019B540 (-GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSet_ea_18019B540.c)
 *     ?GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18019B550 (-GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSet_ea_18019B550.c)
 *     ?GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18019B560 (-GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSet_ea_18019B560.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::GetRuntimeClassName(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.RadialControllerRemoveCustomAppToolSetting", 0x43u, a2);
}
