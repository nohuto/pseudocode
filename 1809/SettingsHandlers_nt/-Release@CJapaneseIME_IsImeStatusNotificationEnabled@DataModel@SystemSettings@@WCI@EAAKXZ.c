/*
 * XREFs of ?Release@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x180089530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::Release(__int64 a1)
{
  return SystemSettings::DataModel::CCHTChangjieIME_ChangeImeVersion::Release(a1 - 40);
}
