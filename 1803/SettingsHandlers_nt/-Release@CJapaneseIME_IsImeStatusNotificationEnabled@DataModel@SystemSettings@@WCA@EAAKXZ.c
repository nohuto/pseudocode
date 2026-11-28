/*
 * XREFs of ?Release@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x180083980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::Release(a1 - 32);
}
