/*
 * XREFs of ?QueryPreExitLeadTime@CQuietHoursManager@@UEAAJPEAG@Z @ 0x180092A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuietHoursManager::QueryPreExitLeadTime(CQuietHoursManager *this, wchar_t *pusPreExitLeadTime)
{
  *pusPreExitLeadTime = WORD2(this->_rgPublish._celemCapacity);
  return 0LL;
}
