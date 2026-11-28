/*
 * XREFs of ?QueryCallsAllowed@CQuietHoursManager@@UEAAJPEAH@Z @ 0x1800B8DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuietHoursManager::QueryCallsAllowed(CQuietHoursManager *this, int *pfCallsAllowed)
{
  *pfCallsAllowed = BYTE6(this->_rgPublish._celem);
  return 0LL;
}
