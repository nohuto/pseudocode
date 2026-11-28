/*
 * XREFs of ?GetRuntimeClassName@CExtensionListSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B4BA0
 * Callers:
 *     ?GetRuntimeClassName@CExtensionListSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B6BC0 (-GetRuntimeClassName@CExtensionListSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@.c)
 *     ?GetRuntimeClassName@CExtensionListSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B6BD0 (-GetRuntimeClassName@CExtensionListSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@.c)
 *     ?GetRuntimeClassName@CExtensionListSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B6BE0 (-GetRuntimeClassName@CExtensionListSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CExtensionListSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CExtensionListSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CExtensionListSetting", 0x2Eu, a2);
}
