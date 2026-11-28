/*
 * XREFs of ?QueryCallsAllowed@CQuietHoursManager@@UEAAJPEAH@Z @ 0x180092A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuietHoursManager::QueryCallsAllowed(CQuietHoursManager *this, int *pfCallsAllowed)
{
  *pfCallsAllowed = BYTE6(this->_rgPublish._parray);
  return 0LL;
}
