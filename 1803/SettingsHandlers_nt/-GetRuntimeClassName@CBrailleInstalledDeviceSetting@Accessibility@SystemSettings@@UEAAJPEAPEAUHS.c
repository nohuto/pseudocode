/*
 * XREFs of ?GetRuntimeClassName@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009C9A0
 * Callers:
 *     ?GetRuntimeClassName@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007DF40 (-GetRuntimeClassName@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007DF50 (-GetRuntimeClassName@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@WBI@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007DF60 (-GetRuntimeClassName@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@WCA@EAAJPEAPEA.c)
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
