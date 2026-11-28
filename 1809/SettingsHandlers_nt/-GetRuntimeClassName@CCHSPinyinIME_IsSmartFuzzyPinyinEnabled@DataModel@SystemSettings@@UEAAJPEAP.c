/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147580
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084F30 (-GetRuntimeClassName@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@WBA@EAAJP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084F40 (-GetRuntimeClassName@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@WBI@EAAJP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084F50 (-GetRuntimeClassName@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@WCA@EAAJP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsSmartFuzzyPinyinEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_SmartFuzzyPinyin", 0x37u, a2);
}
