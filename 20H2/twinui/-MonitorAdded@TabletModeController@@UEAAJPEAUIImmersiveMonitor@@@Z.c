/*
 * XREFs of ?MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803BF8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180083CF4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x1803C0C80 (-UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ.c)
 */

__int64 __fastcall TabletModeController::MonitorAdded(RTL_SRWLOCK *this, struct IImmersiveMonitor *a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 10;
  AcquireSRWLockExclusive(this + 10);
  v5 = v2;
  TabletModeController::UpdateTabletModeAvailability((TabletModeController *)&this[-17]);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
  return 0LL;
}
