/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180139F40
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080190 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSett.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800801A0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataMod_ea_1800801A0.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800801B0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataMod_ea_1800801B0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting",
           0x4Fu,
           a2);
}
