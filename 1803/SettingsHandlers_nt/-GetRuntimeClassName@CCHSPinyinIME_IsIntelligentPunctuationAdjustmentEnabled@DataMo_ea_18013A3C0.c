/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A3C0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080850 (-GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSet.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080860 (-GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataMo_ea_180080860.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080870 (-GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataMo_ea_180080870.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled",
           0x50u,
           a2);
}
