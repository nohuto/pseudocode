/*
 * XREFs of ?GetOptions@ApplicationIdentityInfo@@UEAAJPEAK@Z @ 0x180091960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationIdentityInfo::GetOptions(DevicesCharmUISession *this, DEVICESFLOW_FLAGS *pUITypeFlags)
{
  *pUITypeFlags = this->_dfFlags;
  return 0LL;
}
