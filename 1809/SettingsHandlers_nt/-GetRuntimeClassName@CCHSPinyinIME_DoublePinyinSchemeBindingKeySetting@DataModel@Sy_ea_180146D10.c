/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146D10
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084630 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084640 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@Sy_ea_180084640.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084650 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@Sy_ea_180084650.c)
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
