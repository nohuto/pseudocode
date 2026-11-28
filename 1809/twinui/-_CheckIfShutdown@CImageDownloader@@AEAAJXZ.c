/*
 * XREFs of ?_CheckIfShutdown@CImageDownloader@@AEAAJXZ @ 0x1801A03A8
 * Callers:
 *     _lambda_96ca283a1fb50ab7c83f539ba1695d7f_::operator() @ 0x18019EF98 (_lambda_96ca283a1fb50ab7c83f539ba1695d7f_--operator().c)
 *     _lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::operator() @ 0x18019F040 (_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_--operator().c)
 *     ?PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z @ 0x18019FA84 (-PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z.c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x18019FB3C (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImageDownloader::_CheckIfShutdown(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v3, this + 8);
  LODWORD(v1) = LOBYTE(v1[11].Ptr) != 0 ? 0x80004004 : 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v3);
  return (unsigned int)v1;
}
