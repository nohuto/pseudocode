/*
 * XREFs of ?HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z @ 0x1801F3520
 * Callers:
 *     ?BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@0PEAUIImmersiveApplication@@@Z @ 0x1801F2630 (-BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@0PEAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x1801F27C0 (-CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 */

__int64 __fastcall DragViewTracker::HasOperation(DragViewTracker *this, const _GUID *operationId, int *hasOperation)
{
  DragViewTracker::DragDropOperationInfo *Mylast; // r9
  int v7; // edx
  DragViewTracker::DragDropOperationInfo *Myfirst; // rax
  __int64 v9; // rcx
  __int128 v11; // [rsp+20h] [rbp-18h]
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&lock, &this->_trackerLock.SRWLock_);
  Mylast = this->_operations._Mylast;
  v7 = 0;
  Myfirst = this->_operations._Myfirst;
  v11 = (__int128)*operationId;
  while ( Myfirst != Mylast )
  {
    v9 = *(_QWORD *)&Myfirst->operationId.Data1 - v11;
    if ( *(_QWORD *)&Myfirst->operationId.Data1 == (_QWORD)v11 )
      v9 = *(_QWORD *)Myfirst->operationId.Data4 - *((_QWORD *)&v11 + 1);
    if ( !v9 )
      break;
    ++Myfirst;
  }
  LOBYTE(v7) = Myfirst != Mylast;
  *hasOperation = v7;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return 0LL;
}
