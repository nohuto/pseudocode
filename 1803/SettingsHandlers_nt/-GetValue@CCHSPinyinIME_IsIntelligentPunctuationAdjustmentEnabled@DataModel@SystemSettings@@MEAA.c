/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180013620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 30) + 155LL);
}
