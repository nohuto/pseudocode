/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x18004A220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 30) + 146LL);
}
