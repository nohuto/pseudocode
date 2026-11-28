/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800135E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 30) + 145LL);
}
