/*
 * XREFs of ?DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803F2880
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x1803F4320 (-UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ.c)
 */

__int64 __fastcall TabletModeController::DisplaySettingsChange(
        TabletModeController *this,
        IImmersiveMonitor *monitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+48h] [rbp+20h] BYREF

  if ( (changeFlags & 0x2A) != 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, (_RTL_SRWLOCK *)&this->_rgPublish._parrayT);
    TabletModeController::UpdateTabletModeAvailability((TabletModeController *)((char *)this - 128));
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  }
  return 0LL;
}
