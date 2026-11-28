/*
 * XREFs of ?GetRuntimeClassName@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009C9C0
 * Callers:
 *     ?GetRuntimeClassName@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007DF70 (-GetRuntimeClassName@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007DF80 (-GetRuntimeClassName@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007DF90 (-GetRuntimeClassName@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::GetRuntimeClassName(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CBrailleModifyDeviceSetting", 0x34u, a2);
}
