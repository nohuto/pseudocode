/*
 * XREFs of ?QueryIsPolicyControlled@CQuietHoursManager@@UEAAJPEAH@Z @ 0x180092A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuietHoursManager::QueryIsPolicyControlled(CQuietHoursManager *this, int *pfGroupPolicyControlled)
{
  *pfGroupPolicyControlled = BYTE4(this->_rgPublish._parray);
  return 0LL;
}
