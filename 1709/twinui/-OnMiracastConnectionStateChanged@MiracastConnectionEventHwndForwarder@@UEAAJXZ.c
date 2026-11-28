/*
 * XREFs of ?OnMiracastConnectionStateChanged@MiracastConnectionEventHwndForwarder@@UEAAJXZ @ 0x1803CD250
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall MiracastConnectionEventHwndForwarder::OnMiracastConnectionStateChanged(
        MiracastConnectionEventHwndForwarder *this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  PostMessageW(this->_hwndListener, 0x440u, 0LL, 0LL);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return 0LL;
}
