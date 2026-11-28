/*
 * XREFs of ?QueryEntryTime@CQuietHoursManager@@UEAAJPEAG@Z @ 0x180092A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuietHoursManager::QueryEntryTime(CQuietHoursManager *this, wchar_t *pusEntryTime)
{
  *pusEntryTime = this->_rgPublish._celemCapacity;
  return 0LL;
}
