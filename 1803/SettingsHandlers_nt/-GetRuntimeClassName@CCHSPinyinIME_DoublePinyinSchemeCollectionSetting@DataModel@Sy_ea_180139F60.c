/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180139F60
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800801C0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800801D0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@Sy_ea_1800801D0.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800801E0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@Sy_ea_1800801E0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DoublePinyinSchemeCollectionSetting",
           0x4Au,
           a2);
}
