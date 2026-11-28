/*
 * XREFs of ?IsConnected@CNonLockingImmersiveMonitor@@UEAAJPEAH@Z @ 0x18004AB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::IsConnected(CNonLockingImmersiveMonitor *this, int *pfConnected)
{
  return (*((__int64 (__fastcall **)(IImmersiveMonitor_vtbl *, int *))this->QueryInterface + 18))(
           this->IImmersiveMonitor::IUnknown::__vftable,
           pfConnected);
}
