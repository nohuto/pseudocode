/*
 * XREFs of ?GetRuntimeClassName@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18016DEC0
 * Callers:
 *     ?GetRuntimeClassName@CLanguagePackInstallSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800839B0 (-GetRuntimeClassName@CLanguagePackInstallSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CLanguagePackInstallSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800839C0 (-GetRuntimeClassName@CLanguagePackInstallSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CLanguagePackInstallSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800839D0 (-GetRuntimeClassName@CLanguagePackInstallSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguagePackInstallSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguagePackInstallSetting", 0x34u, a2);
}
