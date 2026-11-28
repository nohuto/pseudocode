/*
 * XREFs of ?GetFilterFlags@CNonLockingImmersiveMonitor@@UEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x1802D83A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetFilterFlags(
        CNonLockingImmersiveMonitor *this,
        IMMERSIVE_MONITOR_FILTER_FLAGS *flags)
{
  return (*((__int64 (__fastcall **)(IImmersiveMonitor_vtbl *, IMMERSIVE_MONITOR_FILTER_FLAGS *))this->QueryInterface
          + 25))(
           this->IImmersiveMonitor::IUnknown::__vftable,
           flags);
}
