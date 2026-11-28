/*
 * XREFs of ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x1802D5FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003A8AC (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1802D8834 (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x1802DA69C (-_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x1802DB48C (-_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z.c)
 */

__int64 __fastcall CProjectionManager::PerformDelayedInitialization(RTL_SRWLOCK *this)
{
  int v2; // ebx
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = CProjectionManager::_ComputeScreenMode(&this[-9]);
  v4 = this + 23;
  AcquireSRWLockExclusive(this + 23);
  LODWORD(this[22].Ptr) = v2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v4);
  CProjectionManager::_s_NotifySecondScreenAvailability(v2 != 1);
  CProjectionManager::_RecoverProjectionAppList((CProjectionManager *)&this[-9]);
  return 0LL;
}
