/*
 * XREFs of ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801F88FC
 * Callers:
 *     ?LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ @ 0x1801F3C20 (-LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestStart@CConnectedSearchShellService@@UEAAJXZ @ 0x1801F4110 (-LogPerfRequestStart@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7F38 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7FE4 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801F85CC (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ @ 0x1801FE48C (-IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ.c)
 *     ?IsDownloadingImages@CImageDownloader@@QEAA_NXZ @ 0x1802010B4 (-IsDownloadingImages@CImageDownloader@@QEAA_NXZ.c)
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x180201C5C (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ @ 0x180201CB8 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ.c)
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z @ 0x18020D5BC (-GetScope@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfRequestStart(
        CConnectedSearchShellService *this,
        bool fPaginationQuery)
{
  char v4; // si
  unsigned int dwHighDateTime; // eax
  bool v6; // al
  bool v7; // al
  wchar_t *pszStringData; // rcx
  CImpressionData *ptr; // rcx
  const wchar_t *v10; // r8
  CImageDownloader *v11; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszScope; // [rsp+20h] [rbp-48h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp+8h] BYREF
  bool fWasPerfPingLoggedAlready; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 v16; // [rsp+80h] [rbp+18h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwImpressionDataLock; // [rsp+88h] [rbp+20h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogPerfRequestStartEventEnter);
  CConnectedSearchShellService::_LogPerfPing(this, 1, &fWasPerfPingLoggedAlready);
  v4 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwImpressionDataLock, &this->_srwImpressionData.SRWLock_);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
  this->_ullPendingContentionComplete = 0LL;
  this->_ullPendingRequestSent = 0LL;
  this->_ullPendingResponseReceived = 0LL;
  this->_ullLocalResultsReadyTime = 0LL;
  v16 = __PAIR64__(dwHighDateTime, SystemTimeAsFileTime.dwLowDateTime);
  this->_ullPendingRequestStart = __PAIR64__(dwHighDateTime, SystemTimeAsFileTime.dwLowDateTime) / 0x2710
                                - 11644473600000LL;
  v6 = (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized(this) >= 0
    && CImageDownloader::IsDownloadingImages(this->_spImageDownloader.ptr_);
  this->_fExistingImageDownloadsAtStart = v6;
  v7 = (int)CConnectedSearchShellService::_EnsureDownloaderInitialized(this) >= 0
    && CTemplateDownloader::IsDownloadingTemplates(this->_spTemplateDownloader.ptr_);
  pszStringData = 0LL;
  this->_fExistingTemplateDownloadsAtStart = v7;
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
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    v10 = pszStatus;
    if ( pszStringData )
      v10 = pszStringData;
    McTemplateU0z((_MCGEN_TRACE_CONTEXT *)pszStringData, &Perftrack_ConnectedSearch_PageLoadAbandoned_Stop, v10);
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Perftrack_ConnectedSearch_PageLoad_Start);
  }
  if ( !fPaginationQuery )
  {
    v4 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCurrentSRVImpression);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszScope);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwImpressionDataLock);
  if ( v4 && (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized(this) >= 0 )
  {
    v11 = this->_spImageDownloader.ptr_;
    CImageDownloader::_ClearOutstandingPreFetchImageTaskGroup(v11);
    CImageDownloader::_ClearOutstandingDeferredPreFetchImageTaskGroup(v11);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogPerfRequestStartEventExit, 0);
  return 0LL;
}
