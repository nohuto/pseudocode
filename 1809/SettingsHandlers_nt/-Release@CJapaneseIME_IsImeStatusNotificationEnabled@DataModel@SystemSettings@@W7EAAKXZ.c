/*
 * XREFs of ?Release@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@W7EAAKXZ @ 0x1800894F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 8);
}
