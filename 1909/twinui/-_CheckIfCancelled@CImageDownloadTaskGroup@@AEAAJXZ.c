/*
 * XREFs of ?_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ @ 0x1801BDC48
 * Callers:
 *     ?Cancel@CImageDownloadTaskGroup@@QEAAJXZ @ 0x1801BCC54 (-Cancel@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x1801BCE1C (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FAB8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078BA0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::_CheckIfCancelled(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v3, this + 8);
  LODWORD(v1) = LOBYTE(v1[9].Ptr) != 0 ? 0x80004004 : 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v3);
  return (unsigned int)v1;
}
