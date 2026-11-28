/*
 * XREFs of ?GetIdentity@CNonLockingImmersiveMonitor@@UEAAJPEAK@Z @ 0x18004ABC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetIdentity(CNonLockingImmersiveMonitor *this, unsigned int *pIdentity)
{
  return (*((__int64 (__fastcall **)(IImmersiveMonitor_vtbl *, unsigned int *))this->QueryInterface + 16))(
           this->IImmersiveMonitor::IUnknown::__vftable,
           pIdentity);
}
