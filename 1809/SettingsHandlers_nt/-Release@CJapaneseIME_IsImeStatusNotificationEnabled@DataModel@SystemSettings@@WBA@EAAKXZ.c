/*
 * XREFs of ?Release@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x180089500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 16);
}
