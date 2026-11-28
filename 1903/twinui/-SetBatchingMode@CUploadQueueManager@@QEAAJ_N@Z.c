/*
 * XREFs of ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x1801C8AC4
 * Callers:
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x1801AC180 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PE.c)
 *     ?LogPerfRequestSent@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AF520 (-LogPerfRequestSent@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801AFDD0 (-LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 *     ?LogSearchPaneOpen@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AFFE0 (-LogSearchPaneOpen@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801B3D30 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___ @ 0x1801C7D8C (Windows--Internal--ComTaskPool--QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___.c)
 */

__int64 __fastcall CUploadQueueManager::SetBatchingMode(CUploadQueueManager *this, bool fIsBatchingEnabled)
{
  unsigned int v4; // edi
  unsigned int uNumBatchedRequests; // ebp
  Windows::Internal::TaskOptions v6; // edx
  Windows::Internal::TaskApartment v7; // ecx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwBatchLock; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CUploadQueueManager> spThis; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwBatchLock, &this->_srwBatchingMode.SRWLock_);
  uNumBatchedRequests = this->_uNumBatchedRequests;
  this->_fIsBatchingEnabled = fIsBatchingEnabled;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwBatchLock);
  if ( !fIsBatchingEnabled && uNumBatchedRequests )
  {
    spThis.ptr_ = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
    srwBatchLock.sync_ = (_RTL_SRWLOCK *)this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&srwBatchLock);
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___(
           v7,
           v6,
           this->_dwBackgroundThreadId,
           (CUploadQueueManager::SetBatchingMode::__l6::<lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2> *)&srwBatchLock);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&srwBatchLock);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
  }
  return v4;
}
