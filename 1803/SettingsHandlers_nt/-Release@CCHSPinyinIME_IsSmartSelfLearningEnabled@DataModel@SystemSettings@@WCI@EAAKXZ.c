/*
 * XREFs of ?Release@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x180083900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 40);
}
