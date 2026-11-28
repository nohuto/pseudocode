/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A980
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081150 (-GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSetti.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081160 (-GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataMode_ea_180081160.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081170 (-GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataMode_ea_180081170.c)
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
