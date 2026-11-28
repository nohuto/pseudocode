/*
 * XREFs of ?OnIdleStateChanged@CPlaybackManager@@UEAAJH@Z @ 0x180015280
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CPlaybackManager::OnIdleStateChanged(CPlaybackManager *this, int fIdle)
{
  unsigned int Pointer; // ebx
  CLIENT_CALL_RETURN v5; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+40h] [rbp+8h] BYREF
  CLIENT_CALL_RETURN v8; // [rsp+50h] [rbp+18h]

  Pointer = 1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (Microsoft::WRL::Wrappers::CriticalSection *)&this->_rgPublish._celemCapacity,
    &lock);
  if ( fIdle && LOBYTE(this->marshaller_.ptr_) )
  {
    v5.Pointer = NdrClientCall3(&PlaybackManagerRpc_ProxyInfo, 0xAu, 0LL, this->_rgPublish._celem).Pointer;
    Pointer = (unsigned int)v5.Pointer;
    v8.Pointer = v5.Pointer;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return Pointer;
}
