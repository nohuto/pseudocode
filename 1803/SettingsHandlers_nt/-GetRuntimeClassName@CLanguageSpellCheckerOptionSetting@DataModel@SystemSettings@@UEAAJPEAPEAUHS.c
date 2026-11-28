/*
 * XREFs of ?GetRuntimeClassName@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180111E70
 * Callers:
 *     ?GetRuntimeClassName@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F590 (-GetRuntimeClassName@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F5A0 (-GetRuntimeClassName@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007F5B0 (-GetRuntimeClassName@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageSpellCheckerOptionSetting", 0x3Bu, a2);
}
