/*
 * XREFs of ?IsTabletModeAvailable@TabletModeController@@UEAAJPEAH@Z @ 0x180018810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087150 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall TabletModeController::IsTabletModeAvailable(RTL_SRWLOCK *this, int *a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 14;
  AcquireSRWLockShared(this + 14);
  *a2 = LOBYTE(this[72].Ptr);
  v6 = v2;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v6);
  return 0LL;
}
