/*
 * XREFs of ?_SetOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAJPEAVCImageDownloadTaskGroup@@@Z @ 0x1801BF39C
 * Callers:
 *     _lambda_96ca283a1fb50ab7c83f539ba1695d7f_::operator() @ 0x1801BDD9C (_lambda_96ca283a1fb50ab7c83f539ba1695d7f_--operator().c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 */

__int64 __fastcall CImageDownloader::_SetOutstandingDeferredPreFetchImageTaskGroup(
        CImageDownloader *this,
        ISplashScreen *pTaskGroup)
{
  unsigned int v4; // ebx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_srwLock.SRWLock_);
  v4 = 0;
  if ( this->_fShutdown )
    v4 = -2147467260;
  else
    Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
      (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_spOutstandingDeferredPreFetchImageTaskGroup,
      pTaskGroup);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return v4;
}
