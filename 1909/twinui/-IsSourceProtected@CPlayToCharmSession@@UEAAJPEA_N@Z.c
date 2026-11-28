/*
 * XREFs of ?IsSourceProtected@CPlayToCharmSession@@UEAAJPEA_N@Z @ 0x1803993E0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FAB8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078BA0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::IsSourceProtected(RTL_SRWLOCK *this, bool *a2)
{
  unsigned int v4; // ebx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a2 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v6, this + 25);
  if ( this[5].Ptr )
    *a2 = ((__int64)this[13].Ptr & 8) != 0;
  else
    v4 = -2147024875;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  return v4;
}
