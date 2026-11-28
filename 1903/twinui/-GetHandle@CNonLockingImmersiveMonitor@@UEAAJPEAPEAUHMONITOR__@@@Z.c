/*
 * XREFs of ?GetHandle@CNonLockingImmersiveMonitor@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x18004ABA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetHandle(CNonLockingImmersiveMonitor *this, HMONITOR__ **phMonitor)
{
  return (*((__int64 (__fastcall **)(IImmersiveMonitor_vtbl *, HMONITOR__ **))this->QueryInterface + 17))(
           this->IImmersiveMonitor::IUnknown::__vftable,
           phMonitor);
}
