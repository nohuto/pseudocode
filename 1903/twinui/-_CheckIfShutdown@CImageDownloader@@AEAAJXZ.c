/*
 * XREFs of ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x1801BF1C4
 * Callers:
 *     _lambda_96ca283a1fb50ab7c83f539ba1695d7f_::operator() @ 0x1801BDD9C (_lambda_96ca283a1fb50ab7c83f539ba1695d7f_--operator().c)
 *     _lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::operator() @ 0x1801BDE44 (_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_--operator().c)
 *     ?PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z @ 0x1801BE894 (-PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z.c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x1801BE94C (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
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
