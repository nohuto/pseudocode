/*
 * XREFs of ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x1801B05F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003E9A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18003E9A0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_26e9ee9ec44d4ff42a7e8396690cb2cb___ @ 0x1801A62AC (Windows--Internal--ComTaskPool--QueueTask__lambda_26e9ee9ec44d4ff42a7e8396690cb2cb___.c)
 *     _lambda_a3f689a289e3b6ade74475f61531aefa_::_lambda_a3f689a289e3b6ade74475f61531aefa__0 @ 0x1801A79B4 (_lambda_a3f689a289e3b6ade74475f61531aefa_--_lambda_a3f689a289e3b6ade74475f61531aefa__0.c)
 *     _lambda_a3f689a289e3b6ade74475f61531aefa_::__lambda_a3f689a289e3b6ade74475f61531aefa_ @ 0x1801A88E8 (_lambda_a3f689a289e3b6ade74475f61531aefa_--__lambda_a3f689a289e3b6ade74475f61531aefa_.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801AD050 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801B37C8 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_GetCurrentViewMode@CConnectedSearchShellService@@AEAA?AW4VIEWMODE@@XZ @ 0x1801B3C44 (-_GetCurrentViewMode@CConnectedSearchShellService@@AEAA-AW4VIEWMODE@@XZ.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x1801C6E6C (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CConnectedSearchShellService::LogSuggestionContextMenuClick(
        CConnectedSearchShellService *this,
        const wchar_t *pszImpressionGuid,
        IItem *pItem,
        const wchar_t *pszCommandId)
{
  CConnectedSearchShellService *v4; // rdi
  int UILanguage; // ebx
  CConnectedSearchShellService::LogSuggestionContextMenuClick::__l17::<lambda_26e9ee9ec44d4ff42a7e8396690cb2cb> *v10; // rax
  Windows::Internal::TaskOptions v11; // edx
  Windows::Internal::TaskApartment v12; // ecx
  unsigned __int64 viewMode; // [rsp+48h] [rbp-C0h] OVERLAPPED BYREF
  VIEWMODE CurrentViewMode; // [rsp+50h] [rbp-B8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUILanguage; // [rsp+58h] [rbp-B0h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszTelemetryId; // [rsp+70h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> spThis; // [rsp+90h] [rbp-78h]
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableCommandId; // [rsp+98h] [rbp-70h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableImpressionGUID; // [rsp+B8h] [rbp-50h] BYREF
  char v21; // [rsp+D8h] [rbp-30h]
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> v22; // [rsp+E0h] [rbp-28h] BYREF
  bool fShouldBlockWeb; // [rsp+188h] [rbp+80h] BYREF

  v4 = (CConnectedSearchShellService *)((char *)this - 104);
  UILanguage = CConnectedSearchShellService::_EnsureLoggerInitialized(
                 (CConnectedSearchShellService *)((char *)this - 104),
                 &fShouldBlockWeb);
  if ( UILanguage >= 0 && !fShouldBlockWeb )
  {
    memset(&spszMoveableImpressionGUID._cchStringData, 0, 24);
    v21 = 0;
    UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszMoveableImpressionGUID._cchStringData,
                   pszImpressionGuid,
                   0xFFFFFFFFFFFFFFFFuLL);
    if ( UILanguage >= 0 )
    {
      memset(&spszMoveableCommandId._cchStringData, 0, 24);
      LOBYTE(spszMoveableImpressionGUID._pszStringData) = 0;
      UILanguage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszMoveableCommandId._cchStringData,
                     pszCommandId,
                     0xFFFFFFFFFFFFFFFFuLL);
      if ( UILanguage >= 0 )
      {
        spszUILanguage._cchStringData = 0LL;
        spszUILanguage._cchStringDataCapacity = 0LL;
        spszTelemetryId._pszStringData = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUILanguage._cchStringData);
        spszUILanguage._cchStringDataCapacity = -1LL;
        spszTelemetryId._pszStringData = (wchar_t *)-1LL;
        UILanguage = CConnectedSearchShellService::GetUILanguage(
                       (CConnectedSearchShellService *)&this->_lock,
                       (wchar_t **)&spszUILanguage._cchStringData);
        if ( UILanguage >= 0 )
        {
          memset(&spszTelemetryId._cchStringData, 0, 24);
          LOBYTE(spThis.ptr_) = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszTelemetryId._cchStringData);
          spszTelemetryId._cchStringDataCapacity = -1LL;
          *(_QWORD *)&spszTelemetryId._fCopied = -1LL;
          UILanguage = LoggerHelpers::GetTelemetryIdFromSuggestionItem(
                         (const wchar_t *)spszUILanguage._cchStringData,
                         pItem,
                         (wchar_t **)&spszTelemetryId._cchStringData,
                         0LL);
          if ( UILanguage >= 0 )
          {
            CurrentViewMode = CConnectedSearchShellService::_GetCurrentViewMode(v4);
            GetSystemTimeAsFileTime((LPFILETIME)&spszUILanguage);
            spszMoveableCommandId._pszStringData = (wchar_t *)v4;
            viewMode = (unsigned __int64)spszUILanguage._pszStringData / 0x2710 - 11644473600000LL;
            if ( v4 )
              _InterlockedIncrement(&v4->refcount_);
            lambda_a3f689a289e3b6ade74475f61531aefa_::_lambda_a3f689a289e3b6ade74475f61531aefa__0(
              &v22,
              &spszMoveableCommandId,
              (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spszMoveableImpressionGUID._cchStringData,
              (CConnectedSearchShellService **)&spszTelemetryId._cchStringData,
              (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&viewMode,
              (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spszMoveableCommandId._cchStringData,
              &CurrentViewMode);
            UILanguage = Windows::Internal::ComTaskPool::QueueTask__lambda_26e9ee9ec44d4ff42a7e8396690cb2cb___(
                           v12,
                           v11,
                           *(_DWORD *)&this->gap40,
                           v10);
            lambda_a3f689a289e3b6ade74475f61531aefa_::__lambda_a3f689a289e3b6ade74475f61531aefa_((__int64)&v22);
            if ( v4 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(v4);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszTelemetryId._cchStringData);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUILanguage._cchStringData);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszMoveableCommandId._cchStringData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszMoveableImpressionGUID._cchStringData);
  }
  return (unsigned int)UILanguage;
}
