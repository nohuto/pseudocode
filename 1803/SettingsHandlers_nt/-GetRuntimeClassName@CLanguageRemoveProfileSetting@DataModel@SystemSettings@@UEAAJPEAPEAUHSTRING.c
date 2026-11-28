/*
 * XREFs of ?GetRuntimeClassName@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180111E10
 * Callers:
 *     ?GetRuntimeClassName@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F530 (-GetRuntimeClassName@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F540 (-GetRuntimeClassName@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F550 (-GetRuntimeClassName@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageRemoveProfileSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageRemoveProfileSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageRemoveProfileSetting", 0x36u, a2);
}
