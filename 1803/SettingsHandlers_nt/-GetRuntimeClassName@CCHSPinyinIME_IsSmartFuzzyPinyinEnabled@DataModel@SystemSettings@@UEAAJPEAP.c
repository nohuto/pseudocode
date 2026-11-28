/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A4C0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080A00 (-GetRuntimeClassName@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@WBA@EAAJP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080A10 (-GetRuntimeClassName@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@WBI@EAAJP.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080A20 (-GetRuntimeClassName@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@WCA@EAAJP.c)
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
