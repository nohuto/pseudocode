/*
 * XREFs of ?QueryExitTime@CQuietHoursManager@@UEAAJPEAG@Z @ 0x180092A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuietHoursManager::QueryExitTime(CQuietHoursManager *this, wchar_t *pusExitTime)
{
  *pusExitTime = WORD1(this->_rgPublish._celemCapacity);
  return 0LL;
}
