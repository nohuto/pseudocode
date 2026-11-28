/*
 * XREFs of ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801F85CC
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801F3A20 (-LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801F3E20 (-LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x1801F3F50 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1801F88FC (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180077650.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2c59f72deb149bf033fc0d2248dbb1a7___ @ 0x1801EB790 (Windows--Internal--ComTaskPool--QueueTask__lambda_2c59f72deb149bf033fc0d2248dbb1a7___.c)
 *     _lambda_2c59f72deb149bf033fc0d2248dbb1a7_::_lambda_2c59f72deb149bf033fc0d2248dbb1a7__0 @ 0x1801ECAB8 (_lambda_2c59f72deb149bf033fc0d2248dbb1a7_--_lambda_2c59f72deb149bf033fc0d2248dbb1a7__0.c)
 *     _lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_ @ 0x1801EDBC0 (_lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_--__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7F38 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801F8090 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801F8470 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ @ 0x1801FE48C (-IsDownloadingTemplates@CTemplateDownloader@@QEAA_NXZ.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x18020B988 (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x18020D1DC (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z @ 0x18020D2CC (-GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z.c)
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z @ 0x18020D5BC (-GetScope@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_LogPerfPing(
        CConnectedSearchShellService *this,
        bool fAbandoned,
        bool *pfWasPerfPingLoggedAlready)
{
  signed int ActiveSRVImpressionData; // esi
  _MCGEN_TRACE_CONTEXT *v7; // rcx
  CImpressionData *ptr; // rbx
  bool fPerfPingLogged; // di
  _MCGEN_TRACE_CONTEXT *v10; // rcx
  wchar_t *pszStringData; // r8
  bool v12; // di
  CConnectedSearchShellService::_LogPerfPing::__l20::<lambda_2c59f72deb149bf033fc0d2248dbb1a7> *v13; // rax
  Windows::Internal::TaskOptions v14; // edx
  Windows::Internal::TaskApartment v15; // ecx
  bool fShouldBlockWeb; // [rsp+50h] [rbp-B0h] BYREF
  bool fExistingTemplateDownloads; // [rsp+51h] [rbp-AFh] BYREF
  bool fExistingImageDownloads; // [rsp+52h] [rbp-AEh] BYREF
  bool fIsColdStart[5]; // [rsp+53h] [rbp-ADh] BYREF
  bool v21; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+60h] [rbp-A0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCurrentScope; // [rsp+68h] [rbp-98h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableImpressionGuid; // [rsp+80h] [rbp-80h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableTrackingData; // [rsp+A0h] [rbp-60h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared result; // [rsp+C0h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> spThis; // [rsp+C8h] [rbp-38h] BYREF
  SRV_PERF_TIMESTAMPS timestamps; // [rsp+D0h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> v29; // [rsp+140h] [rbp+40h] BYREF

  v21 = fAbandoned;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogPerfPingEventEnter);
  *pfWasPerfPingLoggedAlready = 0;
  ActiveSRVImpressionData = CConnectedSearchShellService::_EnsureLoggerInitialized(this, &fShouldBlockWeb);
  if ( ActiveSRVImpressionData >= 0 && !fShouldBlockWeb )
  {
    spSRVImpression.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpression);
    ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(this, &spSRVImpression.ptr_);
    if ( ActiveSRVImpressionData < 0 )
    {
      if ( !fAbandoned && ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x200000) != 0 )
        McTemplateU0z(v7, &ConnectedSearch_NoImpressionGuidForInstrumentation, L"LogPerfPing (Complete)");
    }
    else
    {
      ptr = spSRVImpression.ptr_;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&result, &spSRVImpression.ptr_->_srwImpressionData.SRWLock_);
      fPerfPingLogged = ptr->_fPerfPingLogged;
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&result);
      *pfWasPerfPingLoggedAlready = fPerfPingLogged;
      if ( !fPerfPingLogged )
      {
        if ( !fAbandoned )
        {
          memset(&spszCurrentScope, 0, sizeof(spszCurrentScope));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentScope);
          spszCurrentScope._cchStringData = -1LL;
          spszCurrentScope._cchStringDataCapacity = -1LL;
          CImpressionData::GetScope(ptr, &spszCurrentScope._pszStringData);
          if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          {
            pszStringData = (wchar_t *)pszStatus;
            if ( spszCurrentScope._pszStringData )
              pszStringData = spszCurrentScope._pszStringData;
            McTemplateU0z(v10, &Perftrack_ConnectedSearch_PageLoadComplete_Stop, pszStringData);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentScope);
        }
        if ( (int)CConnectedSearchShellService::_EnsureDownloaderInitialized(this) < 0
          || (v12 = 1, !CTemplateDownloader::IsDownloadingTemplates(this->_spTemplateDownloader.ptr_)) )
        {
          v12 = 0;
        }
        memset_0(&timestamps, 0, sizeof(timestamps));
        memset(&spszMoveableTrackingData, 0, 25);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTrackingData);
        spszMoveableTrackingData._cchStringData = -1LL;
        spszMoveableTrackingData._cchStringDataCapacity = -1LL;
        ActiveSRVImpressionData = CImpressionData::GetPerfDataAndMarkLogged(
                                    ptr,
                                    fAbandoned,
                                    v12,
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
          if ( ActiveSRVImpressionData >= 0 && !*pfWasPerfPingLoggedAlready )
          {
            spThis.ptr_ = this;
            if ( this )
              _InterlockedIncrement(&this->refcount_);
            lambda_2c59f72deb149bf033fc0d2248dbb1a7_::_lambda_2c59f72deb149bf033fc0d2248dbb1a7__0(
              &v29,
              (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spThis,
              &spszMoveableImpressionGuid,
              (const bool *)&spszMoveableTrackingData,
              &v21,
              fIsColdStart,
              &fExistingImageDownloads,
              (const SRV_PERF_TIMESTAMPS *)&fExistingTemplateDownloads,
              &timestamps);
            ActiveSRVImpressionData = Windows::Internal::ComTaskPool::QueueTask__lambda_2c59f72deb149bf033fc0d2248dbb1a7___(
                                        v15,
                                        v14,
                                        this->_dwBackgroundThreadContext,
                                        v13);
            lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_((__int64)&v29);
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(this);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGuid);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTrackingData);
      }
    }
    if ( ActiveSRVImpressionData >= 0 )
      ActiveSRVImpressionData = CUploadQueueManager::SetBatchingMode(this->_spUploadQueueManager.ptr_, 0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpression);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogPerfPingEventExit, ActiveSRVImpressionData);
  return (unsigned int)ActiveSRVImpressionData;
}
