/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147640
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085020 (-GetRuntimeClassName@CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled@DataModel@S.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085030 (-GetRuntimeClassName@CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnable_ea_180085030.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085040 (-GetRuntimeClassName@CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnable_ea_180085040.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_UseEnglishPunctuationsInChineseInputMode",
           0x4Fu,
           a2);
}
