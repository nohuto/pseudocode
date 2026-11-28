/*
 * XREFs of ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801B4080
 * Callers:
 *     ?LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AF0C0 (-LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestStart@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AF610 (-LogPerfRequestStart@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B3664 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B3718 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801B3D30 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ @ 0x1801BB680 (-IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ.c)
 *     ?IsDownloadingImages@CImageDownloader@@QEAA_NXZ @ 0x1801BE560 (-IsDownloadingImages@CImageDownloader@@QEAA_NXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801BF200 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x1801BF260 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801CA9B0 (-GetScope@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfRequestStart(
        CConnectedSearchShellService *this,
        bool fPaginationQuery,
        const _GUID *a3)
{
  bool v5; // di
  unsigned int dwHighDateTime; // eax
  bool v7; // al
  wchar_t *pszStringData; // rcx
  CImpressionData *ptr; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r8
  CImageDownloader *v12; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszScope; // [rsp+20h] [rbp-38h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp+8h] BYREF
  bool fWasPerfPingLoggedAlready; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v17; // [rsp+70h] [rbp+18h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwImpressionDataLock; // [rsp+78h] [rbp+20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogPerfRequestStartEventEnter, a3);
  v5 = 1;
  CConnectedSearchShellService::_LogPerfPing(this, 1, (_GUID *)&fWasPerfPingLoggedAlready);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwImpressionDataLock, &this->_srwImpressionData.SRWLock_);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
  this->_ullPendingContentionComplete = 0LL;
  this->_ullPendingRequestSent = 0LL;
  this->_ullPendingResponseReceived = 0LL;
  this->_ullLocalResultsReadyTime = 0LL;
  v17 = __PAIR64__(dwHighDateTime, SystemTimeAsFileTime.dwLowDateTime);
  this->_ullPendingRequestStart = __PAIR64__(dwHighDateTime, SystemTimeAsFileTime.dwLowDateTime) / 0x2710
                                - 11644473600000LL;
  v7 = (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized(this) >= 0
    && CImageDownloader::IsDownloadingImages(this->_spImageDownloader.ptr_);
  this->_fExistingImageDownloadsAtStart = v7;
  if ( (int)CConnectedSearchShellService::_EnsureDownloaderInitialized(this) < 0
    || !CTemplateDownloader::IsDownloadingTemplates(this->_spTemplateDownloader.ptr_) )
  {
    v5 = 0;
  }
  pszStringData = 0LL;
  this->_fExistingTemplateDownloadsAtStart = v5;
  memset(&spszScope, 0, sizeof(spszScope));
  if ( this->_spCurrentSRVImpression.ptr_ )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszScope);
    ptr = this->_spCurrentSRVImpression.ptr_;
    spszScope._cchStringData = -1LL;
    spszScope._cchStringDataCapacity = -1LL;
    CImpressionData::GetScope(ptr, &spszScope._pszStringData);
    pszStringData = spszScope._pszStringData;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
  {
    v10 = (const _GUID *)pszStatus;
    if ( pszStringData )
      v10 = (const _GUID *)pszStringData;
    McTemplateU0z(&MICROSOFT_TWINUI_PUBLISHER_Context, &Perftrack_ConnectedSearch_PageLoadAbandoned_Stop, v10);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Perftrack_ConnectedSearch_PageLoad_Start, v11);
  }
  if ( !fPaginationQuery )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spCurrentSRVImpression);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszScope);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwImpressionDataLock);
  if ( !fPaginationQuery && (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized(this) >= 0 )
  {
    v12 = this->_spImageDownloader.ptr_;
    CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(v12);
    CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(v12);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogPerfRequestStartEventExit, 0LL);
  return 0LL;
}
