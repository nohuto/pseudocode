/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A000
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800802B0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@WBA@E.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800802C0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@WBI@E.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800802D0 (-GetRuntimeClassName@CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@WCA@E.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeEditSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeEditSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DoublePinyinSchemeEditSetting",
           0x44u,
           a2);
}
