/*
 * XREFs of ?GetRuntimeClassName@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180019160
 * Callers:
 *     ?GetRuntimeClassName@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180046B00 (-GetRuntimeClassName@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180046CC0 (-GetRuntimeClassName@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@WBI@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180046E10 (-GetRuntimeClassName@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@WCA@EAAJPEAPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetRuntimeClassName(
        SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CBrailleInstalledDeviceSetting", 0x37u, a2);
}
