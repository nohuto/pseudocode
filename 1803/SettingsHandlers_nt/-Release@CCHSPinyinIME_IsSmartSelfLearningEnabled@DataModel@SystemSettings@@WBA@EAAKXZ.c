/*
 * XREFs of ?Release@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x1800838D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 16);
}
