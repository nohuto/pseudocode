/*
 * XREFs of ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801B03E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003E9A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18003E9A0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cf17cd31af086cbf4d365df70386f80d___ @ 0x1801A6CB4 (Windows--Internal--ComTaskPool--QueueTask__lambda_cf17cd31af086cbf4d365df70386f80d___.c)
 *     _lambda_cf17cd31af086cbf4d365df70386f80d_::_lambda_cf17cd31af086cbf4d365df70386f80d__0 @ 0x1801A8484 (_lambda_cf17cd31af086cbf4d365df70386f80d_--_lambda_cf17cd31af086cbf4d365df70386f80d__0.c)
 *     _lambda_cf17cd31af086cbf4d365df70386f80d_::__lambda_cf17cd31af086cbf4d365df70386f80d_ @ 0x1801A8ADC (_lambda_cf17cd31af086cbf4d365df70386f80d_--__lambda_cf17cd31af086cbf4d365df70386f80d_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801AD050 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801B37C8 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x1801B3C44 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CConnectedSearchShellService::LogSuggestionClickWithViewport(
        CConnectedSearchShellService *this,
        const wchar_t *pszImpressionGuid,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > *pSuggestionItem,
        UI_INPUT_METHOD inputMethod,
        IViewportData *pViewportData)
{
  CConnectedSearchShellService *v5; // rbx
  int UILanguage; // edi
  IViewportData *v10; // rsi
  CConnectedSearchShellService::LogSuggestionClickWithViewport::__l11::<lambda_cf17cd31af086cbf4d365df70386f80d> *v11; // rax
  Windows::Internal::TaskOptions v12; // edx
  Windows::Internal::TaskApartment v13; // ecx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > viewMode; // [rsp+58h] [rbp-B0h] OVERLAPPED BYREF
  VIEWMODE CurrentViewMode; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IViewportData> spViewportData; // [rsp+68h] [rbp-A0h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszUILanguage; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 ullTimestamp; // [rsp+90h] [rbp-78h]
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> spThis; // [rsp+98h] [rbp-70h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableImpressionGUID; // [rsp+A0h] [rbp-68h] BYREF
  char v22; // [rsp+C0h] [rbp-48h]
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> v23; // [rsp+C8h] [rbp-40h] BYREF
  bool fShouldBlockWeb; // [rsp+168h] [rbp+60h] BYREF
  Microsoft::WRL::ComPtr<IViewportData> v25; // [rsp+180h] [rbp+78h] BYREF

  LODWORD(v25.ptr_) = inputMethod;
  v5 = (CConnectedSearchShellService *)((char *)this - 104);
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized(
                 (CConnectedSearchShellService *)((char *)this - 104),
                 &fShouldBlockWeb);
  if ( UILanguage >= 0 && !fShouldBlockWeb )
  {
    memset(&spszMoveableImpressionGUID._cchStringData, 0, 24);
    v22 = 0;
    UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszMoveableImpressionGUID._cchStringData,
                   pszImpressionGuid,
                   0xFFFFFFFFFFFFFFFFuLL);
    if ( UILanguage >= 0 )
    {
      memset(&spszUILanguage._cchStringData, 0, 24);
      LOBYTE(ullTimestamp) = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUILanguage._cchStringData);
      spszUILanguage._cchStringDataCapacity = -1LL;
      *(_QWORD *)&spszUILanguage._fCopied = -1LL;
      UILanguage = CConnectedSearchShellService::GetUILanguage(
                     (CConnectedSearchShellService *)&this->_lock,
                     (wchar_t **)&spszUILanguage._cchStringData);
      if ( UILanguage >= 0 )
      {
        CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(v5);
        GetSystemTimeAsFileTime((LPFILETIME)&spViewportData);
        viewMode.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)spViewportData.ptr_;
        spszMoveableImpressionGUID._pszStringData = (wchar_t *)v5;
        spThis.ptr_ = (CConnectedSearchShellService *)((unsigned __int64)spViewportData.ptr_ / 0x2710 - 11644473600000LL);
        if ( v5 )
          _InterlockedIncrement(&v5->refcount_);
        v10 = pViewportData;
        spszUILanguage._pszStringData = (wchar_t *)pViewportData;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spszUILanguage);
        viewMode.ptr_ = pSuggestionItem;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&viewMode);
        lambda_cf17cd31af086cbf4d365df70386f80d_::_lambda_cf17cd31af086cbf4d365df70386f80d__0(
          &v23,
          &spszMoveableImpressionGUID,
          (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spszUILanguage._cchStringData,
          (const Microsoft::WRL::ComPtr<IItem> *)&spszMoveableImpressionGUID._cchStringData,
          (CConnectedSearchShellService **)&viewMode,
          (const UI_INPUT_METHOD *)&spThis,
          (const UI_INPUT_METHOD *)&v25,
          (const Microsoft::WRL::ComPtr<IViewportData> *)&spszUILanguage,
          &CurrentViewMode);
        UILanguage = Windows::Internal::ComTaskPool::QueueTask__lambda_cf17cd31af086cbf4d365df70386f80d___(
                       v13,
                       v12,
                       *(_DWORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3),
                       v11);
        lambda_cf17cd31af086cbf4d365df70386f80d_::__lambda_cf17cd31af086cbf4d365df70386f80d_((__int64)&v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewMode);
        if ( v10 )
          v10->Release(v10);
        if ( v5 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(v5);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUILanguage._cchStringData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszMoveableImpressionGUID._cchStringData);
  }
  return (unsigned int)UILanguage;
}
