/*
 * XREFs of ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z @ 0x1801B0A30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003E9A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18003E9A0.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6eb648f0e647b5f23de484b70bd3c3e1___ @ 0x1801A6724 (Windows--Internal--ComTaskPool--QueueTask__lambda_6eb648f0e647b5f23de484b70bd3c3e1___.c)
 *     _lambda_6eb648f0e647b5f23de484b70bd3c3e1_::_lambda_6eb648f0e647b5f23de484b70bd3c3e1__0 @ 0x1801A7D98 (_lambda_6eb648f0e647b5f23de484b70bd3c3e1_--_lambda_6eb648f0e647b5f23de484b70bd3c3e1__0.c)
 *     _lambda_6eb648f0e647b5f23de484b70bd3c3e1_::__lambda_6eb648f0e647b5f23de484b70bd3c3e1_ @ 0x1801A89C0 (_lambda_6eb648f0e647b5f23de484b70bd3c3e1_--__lambda_6eb648f0e647b5f23de484b70bd3c3e1_.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801B37C8 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x1801B3A6C (-_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z.c)
 *     ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x1801C6738 (-GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z.c)
 *     ?GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801CA4B0 (-GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogTemplateError(
        CConnectedSearchShellService *this,
        IItem *pFailedItem,
        const _GUID *pszTemplateId,
        HRESULT hrError)
{
  int PropertiesFromItem; // ebx
  CConnectedSearchShellService::LogTemplateError::__l17::<lambda_6eb648f0e647b5f23de484b70bd3c3e1> *v8; // rax
  Windows::Internal::TaskOptions v9; // edx
  Windows::Internal::TaskApartment v10; // ecx
  Microsoft::WRL::ComPtr<CImpressionData> spImpressionData; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 ullTimestamp; // [rsp+48h] [rbp-B8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableImpressionGUID; // [rsp+58h] [rbp-A8h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableTracingData; // [rsp+78h] [rbp-88h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableTargetId; // [rsp+98h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> spThis; // [rsp+B8h] [rbp-48h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > spszMoveableTemplateId; // [rsp+C0h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> v20; // [rsp+E0h] [rbp-20h] BYREF
  bool fShouldBlockWeb; // [rsp+1C0h] [rbp+C0h] BYREF
  HRESULT v22; // [rsp+1D8h] [rbp+D8h] BYREF

  v22 = hrError;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogTemplateErrorEventEnter, pszTemplateId);
  PropertiesFromItem = CConnectedSearchShellService::_EnsureLoggerInitialized(
                         (CConnectedSearchShellService *)((char *)this - 104),
                         &fShouldBlockWeb);
  if ( PropertiesFromItem >= 0 && !fShouldBlockWeb )
  {
    memset(&spszMoveableTemplateId, 0, 25);
    PropertiesFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           &spszMoveableTemplateId,
                           (const wchar_t *)pszTemplateId,
                           0xFFFFFFFFFFFFFFFFuLL);
    if ( PropertiesFromItem >= 0 )
    {
      memset(&spszMoveableImpressionGUID, 0, 25);
      memset(&spszMoveableTargetId, 0, 25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTargetId);
      spszMoveableTargetId._cchStringData = -1LL;
      spszMoveableTargetId._cchStringDataCapacity = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGUID);
      spszMoveableImpressionGUID._cchStringData = -1LL;
      spszMoveableImpressionGUID._cchStringDataCapacity = -1LL;
      PropertiesFromItem = LoggerHelpers::GetPropertiesFromItem(
                             pFailedItem,
                             1,
                             &spszMoveableImpressionGUID._pszStringData,
                             &spszMoveableTargetId._pszStringData);
      if ( PropertiesFromItem >= 0 )
      {
        spImpressionData.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImpressionData);
        PropertiesFromItem = CConnectedSearchShellService::_FindMatchingActiveImpression(
                               (CConnectedSearchShellService *)((char *)this - 104),
                               spszMoveableImpressionGUID._pszStringData,
                               &spImpressionData.ptr_);
        if ( PropertiesFromItem >= 0 )
        {
          memset(&spszMoveableTracingData, 0, 25);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTracingData);
          spszMoveableTracingData._cchStringData = -1LL;
          spszMoveableTracingData._cchStringDataCapacity = -1LL;
          PropertiesFromItem = CImpressionData::GetErrorTracingData(
                                 spImpressionData.ptr_,
                                 &spszMoveableTracingData._pszStringData);
          if ( PropertiesFromItem >= 0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            spThis.ptr_ = (CConnectedSearchShellService *)((char *)this - 104);
            ullTimestamp = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
            if ( this != (CConnectedSearchShellService *)104 )
              _InterlockedIncrement(
                (volatile signed __int32 *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache> >,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache> >,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache> >,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase> >::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>::IConnectedSearchSettingsManager::IUnknown::__vftable
              + 1);
            lambda_6eb648f0e647b5f23de484b70bd3c3e1_::_lambda_6eb648f0e647b5f23de484b70bd3c3e1__0(
              &v20,
              (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&spThis,
              (CConnectedSearchShellService **)&spszMoveableImpressionGUID,
              (const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)&ullTimestamp,
              &spszMoveableTemplateId,
              &spszMoveableTargetId,
              &spszMoveableTracingData,
              &v22);
            PropertiesFromItem = Windows::Internal::ComTaskPool::QueueTask__lambda_6eb648f0e647b5f23de484b70bd3c3e1___(
                                   v10,
                                   v9,
                                   *(_DWORD *)&this->gap40,
                                   v8);
            lambda_6eb648f0e647b5f23de484b70bd3c3e1_::__lambda_6eb648f0e647b5f23de484b70bd3c3e1_((__int64)&v20);
            if ( this != (CConnectedSearchShellService *)104 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((CConnectedSearchShellService *)((char *)this - 104));
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTracingData);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spImpressionData);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTargetId);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableImpressionGUID);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMoveableTemplateId);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateErrorEventExit,
      (const _GUID *)(unsigned int)PropertiesFromItem);
  return (unsigned int)PropertiesFromItem;
}
