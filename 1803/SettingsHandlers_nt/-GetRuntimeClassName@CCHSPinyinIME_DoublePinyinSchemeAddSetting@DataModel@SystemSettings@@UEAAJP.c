/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180139F00
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080130 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@WBA@EA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080140 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@WBI@EA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080150 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@WCA@EA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeAddSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeAddSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DoublePinyinSchemeAddSetting", 0x43u, a2);
}
