/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147CA0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085710 (-GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSetti.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085720 (-GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataMode_ea_180085720.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085730 (-GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataMode_ea_180085730.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled",
           0x4Eu,
           a2);
}
