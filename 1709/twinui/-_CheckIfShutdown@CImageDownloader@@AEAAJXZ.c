/*
 * XREFs of ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x180201C24
 * Callers:
 *     _lambda_5ace844276a1a792a6365cb6c7f15881_::operator() @ 0x180200A58 (_lambda_5ace844276a1a792a6365cb6c7f15881_--operator().c)
 *     _lambda_81a07fa8bf8c9a900e8dfa6aee397b1d_::operator() @ 0x180200B18 (_lambda_81a07fa8bf8c9a900e8dfa6aee397b1d_--operator().c)
 *     ?PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z @ 0x1802013D0 (-PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z.c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x180201484 (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImageDownloader::_CheckIfShutdown(CImageDownloader *this)
{
  CImageDownloader *v1; // rbx
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&lock, &this->_srwLock.SRWLock_);
  LODWORD(v1) = v1->_fShutdown ? 0x80004004 : 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return (unsigned int)v1;
}
