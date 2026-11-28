/*
 * XREFs of ?_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ @ 0x180201BEC
 * Callers:
 *     ?Cancel@CImageDownloadTaskGroup@@QEAAJXZ @ 0x180200D4C (-Cancel@CImageDownloadTaskGroup@@QEAAJXZ.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x180200EF4 (-DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::_CheckIfCancelled(CImageDownloadTaskGroup *this)
{
  CImageDownloadTaskGroup *v1; // rbx
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&lock, &this->_srwLock.SRWLock_);
  LODWORD(v1) = v1->_fCancelled ? 0x80004004 : 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return (unsigned int)v1;
}
