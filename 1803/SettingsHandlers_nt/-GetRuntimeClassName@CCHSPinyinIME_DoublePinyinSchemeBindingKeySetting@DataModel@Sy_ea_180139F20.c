/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180139F20
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080160 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080170 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@Sy_ea_180080170.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080180 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@Sy_ea_180080180.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting",
           0x4Au,
           a2);
}
