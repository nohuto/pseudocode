/*
 * XREFs of ?Release@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x180088EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 16);
}
