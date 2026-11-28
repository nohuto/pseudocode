/*
 * XREFs of ?GetRuntimeClassName@CLanguageChooseDifferentSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800433E0
 * Callers:
 *     ?GetRuntimeClassName@CLanguageChooseDifferentSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F380 (-GetRuntimeClassName@CLanguageChooseDifferentSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CLanguageChooseDifferentSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F390 (-GetRuntimeClassName@CLanguageChooseDifferentSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CLanguageChooseDifferentSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F3A0 (-GetRuntimeClassName@CLanguageChooseDifferentSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageChooseDifferentSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageChooseDifferentSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageChooseDifferentSetting", 0x38u, a2);
}
