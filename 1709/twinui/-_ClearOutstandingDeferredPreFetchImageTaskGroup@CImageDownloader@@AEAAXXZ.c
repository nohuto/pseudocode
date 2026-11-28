/*
 * XREFs of ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x180201C5C
 * Callers:
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801F3F50 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801F88FC (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z @ 0x1801F8BD0 (-v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z.c)
 *     _lambda_81a07fa8bf8c9a900e8dfa6aee397b1d_::operator() @ 0x180200B18 (_lambda_81a07fa8bf8c9a900e8dfa6aee397b1d_--operator().c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x180201484 (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x18015F6D8 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ?Cancel@CImageDownloadTaskGroup@@QEAAJXZ @ 0x180200D4C (-Cancel@CImageDownloadTaskGroup@@QEAAJXZ.c)
 */

void __fastcall CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(CImageDownloader *this)
{
  CImageDownloadTaskGroup *ptr; // rdx
  Microsoft::WRL::ComPtr<CImageDownloadTaskGroup> spTaskGroup; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+38h] [rbp+10h] BYREF

  spTaskGroup.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_srwLock.SRWLock_);
  ptr = this->_spOutstandingDeferredPreFetchImageTaskGroup.ptr_;
  this->_spOutstandingDeferredPreFetchImageTaskGroup.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
    (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&spTaskGroup,
    (CSimpleTempAppVisual *)ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  if ( spTaskGroup.ptr_ )
    CImageDownloadTaskGroup::Cancel(spTaskGroup.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTaskGroup);
}
