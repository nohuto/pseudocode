/*
 * XREFs of ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801B3D30
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AEEA0 (-LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801AF2F0 (-LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801AF430 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801B4080 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003E9A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18003E9A0.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a947ac835df95bf8f8391d6d7cee2a26___ @ 0x1801A6A54 (Windows--Internal--ComTaskPool--QueueTask__lambda_a947ac835df95bf8f8391d6d7cee2a26___.c)
 *     _lambda_a947ac835df95bf8f8391d6d7cee2a26_::_lambda_a947ac835df95bf8f8391d6d7cee2a26__0 @ 0x1801A8118 (_lambda_a947ac835df95bf8f8391d6d7cee2a26_--_lambda_a947ac835df95bf8f8391d6d7cee2a26__0.c)
 *     _lambda_b4d07b4bb3e35fdd2824ae1927c7a410_::__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_ @ 0x1801A8718 (_lambda_b4d07b4bb3e35fdd2824ae1927c7a410_--__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B3664 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801B37C8 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801B3BBC (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ @ 0x1801BB680 (-IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x1801C8AC4 (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801CA5B4 (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z @ 0x1801CA6B4 (-GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z.c)
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801CA9B0 (-GetScope@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfPing(
        CConnectedSearchShellService *this,
        bool fAbandoned,
        _GUID *pfWasPerfPingLoggedAlready)
{
  int ActiveSRVImpressionData; // r14d
  CImpressionData *ptr; // rbx
  bool fPerfPingLogged; // di
  wchar_t *pszStringData; // r8
  bool v10; // di
  CConnectedSearchShellService::_LogPerfPing::__l20::<lambda_a947ac835df95bf8f8391d6d7cee2a26> *v11; // rax
  Windows::Internal::TaskOptions v12; // edx
  Windows::Internal::TaskApartment v13; // ecx
  bool fShouldBlockWeb; // [rsp+50h] [rbp-B0h] BYREF
  bool fExistingTemplateDownloads; // [rsp+51h] [rbp-AFh] BYREF
  bool fExistingImageDownloads; // [rsp+52h] [rbp-AEh] BYREF
  bool fIsColdStart[5]; // [rsp+53h] [rbp-ADh] BYREF
  bool v19; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+60h] [rbp-A0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCurrentScope; // [rsp+68h] [rbp-98h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableImpressionGuid; // [rsp+80h] [rbp-80h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableTrackingData; // [rsp+A0h] [rbp-60h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared result; // [rsp+C0h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> spThis; // [rsp+C8h] [rbp-38h] BYREF
  SRV_PERF_TIMESTAMPS timestamps; // [rsp+D0h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> v27; // [rsp+140h] [rbp+40h] BYREF

  v19 = fAbandoned;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPingEventEnter,
      pfWasPerfPingLoggedAlready);
  LOBYTE(pfWasPerfPingLoggedAlready->Data1) = 0;
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureLoggerInitialized(this, &fShouldBlockWeb);
  if ( ActiveSRVImpressionData >= 0 && !fShouldBlockWeb )
  {
    spSRVImpression.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(this, &spSRVImpression.ptr_);
    if ( ActiveSRVImpressionData < 0 )
    {
      if ( !fAbandoned && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x200000) != 0 )
        McTemplateU0z(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ConnectedSearch_NoImpressionGuidForInstrumentation,
          (const _GUID *)L"LogPerfPing (Complete)");
    }
    else
    {
      ptr = spSRVImpression.ptr_;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&result, &spSRVImpression.ptr_->_srwImpressionData.SRWLock_);
      fPerfPingLogged = ptr->_fPerfPingLogged;
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&result);
      LOBYTE(pfWasPerfPingLoggedAlready->Data1) = fPerfPingLogged;
      if ( !fPerfPingLogged )
      {
        if ( !fAbandoned )
        {
          memset(&spszCurrentScope, 0, sizeof(spszCurrentScope));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentScope);
          spszCurrentScope._cchStringData = -1LL;
          spszCurrentScope._cchStringDataCapacity = -1LL;
          CImpressionData::GetScope(ptr, &spszCurrentScope._pszStringData);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
          {
            pszStringData = (wchar_t *)pszStatus;
            if ( spszCurrentScope._pszStringData )
              pszStringData = spszCurrentScope._pszStringData;
            McTemplateU0z(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &Perftrack_ConnectedSearch_PageLoadComplete_Stop,
              (const _GUID *)pszStringData);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentScope);
        }
        if ( (int)CConnectedSearchShellService::_EnsureDownloaderInitialized(this) < 0
          || (v10 = 1, !CTemplateDownloader::IsDownloadingTemplates(this->_spTemplateDownloader.ptr_)) )
        {
          v10 = 0;
        }
        memset_0(&timestamps, 0, sizeof(timestamps));
        memset(&spszMoveableTrackingData, 0, 25);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTrackingData);
        spszMoveableTrackingData._cchStringData = -1LL;
        spszMoveableTrackingData._cchStringDataCapacity = -1LL;
        ActiveSRVImpressionData = CImpressionData::GetPerfDataAndMarkLogged(
                                    ptr,
                                    fAbandoned,
                                    v10,
                                    &timestamps,
                                    fIsColdStart,
                                    &fExistingImageDownloads,
                                    &fExistingTemplateDownloads,
                                    &spszMoveableTrackingData._pszStringData);
        if ( ActiveSRVImpressionData >= 0 )
        {
          memset(&spszMoveableImpressionGuid, 0, 25);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGuid);
          spszMoveableImpressionGuid._cchStringData = -1LL;
          spszMoveableImpressionGuid._cchStringDataCapacity = -1LL;
          ActiveSRVImpressionData = CImpressionData::GetImpressionGuid(ptr, &spszMoveableImpressionGuid._pszStringData);
          if ( ActiveSRVImpressionData >= 0 && !LOBYTE(pfWasPerfPingLoggedAlready->Data1) )
          {
            spThis.ptr_ = this;
            if ( this )
              _InterlockedIncrement(&this->refcount_);
            lambda_a947ac835df95bf8f8391d6d7cee2a26_::_lambda_a947ac835df95bf8f8391d6d7cee2a26__0(
              &v27,
              (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spThis,
              &spszMoveableImpressionGuid,
              (const bool *)&spszMoveableTrackingData,
              &v19,
              fIsColdStart,
              &fExistingImageDownloads,
              (const SRV_PERF_TIMESTAMPS *)&fExistingTemplateDownloads,
              &timestamps);
            ActiveSRVImpressionData = Windows::Internal::ComTaskPool::QueueTask__lambda_a947ac835df95bf8f8391d6d7cee2a26___(
                                        v13,
                                        v12,
                                        this->_dwBackgroundThreadContext,
                                        v11);
            lambda_b4d07b4bb3e35fdd2824ae1927c7a410_::__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_((__int64)&v27);
            if ( this )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(this);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGuid);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTrackingData);
      }
    }
    if ( ActiveSRVImpressionData >= 0 )
      ActiveSRVImpressionData = CUploadQueueManager::SetBatchingMode(this->_spUploadQueueManager.ptr_, 0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSRVImpression);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPingEventExit,
      (const _GUID *)(unsigned int)ActiveSRVImpressionData);
  return (unsigned int)ActiveSRVImpressionData;
}
