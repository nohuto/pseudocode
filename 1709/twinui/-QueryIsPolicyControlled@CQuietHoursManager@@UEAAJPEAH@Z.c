/*
 * XREFs of ?QueryIsPolicyControlled@CQuietHoursManager@@UEAAJPEAH@Z @ 0x1800B8DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuietHoursManager::QueryIsPolicyControlled(CQuietHoursManager *this, int *pfGroupPolicyControlled)
{
  *pfGroupPolicyControlled = BYTE4(this->_rgPublish._celem);
  return 0LL;
}
