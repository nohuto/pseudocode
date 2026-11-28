/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180139F80
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800801F0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@WB.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080200 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@Syste_ea_180080200.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080210 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@WC.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDefaultSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDefaultSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DoublePinyinSchemeDefaultSetting",
           0x47u,
           a2);
}
