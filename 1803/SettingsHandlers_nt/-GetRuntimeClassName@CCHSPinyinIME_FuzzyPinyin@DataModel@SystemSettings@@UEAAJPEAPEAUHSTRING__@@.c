/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A280
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080670 (-GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080680 (-GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080690 (-GetRuntimeClassName@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_FuzzyPinyin", 0x32u, a2);
}
