/*
 * XREFs of ?_GetAppViewDataForCallingProcess@CApplicationViewBroker@@AEAAJPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18000ADBC
 * Callers:
 *     ?GetApplicationViewState@CApplicationViewBroker@@UEAAJPEAW4APPLICATION_VIEW_STATE@@@Z @ 0x18000AED0 (-GetApplicationViewState@CApplicationViewBroker@@UEAAJPEAW4APPLICATION_VIEW_STATE@@@Z.c)
 *     ?GetApplicationViewData@CApplicationViewBroker@@UEAAJPEAUHWND__@@PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x180193D10 (-GetApplicationViewData@CApplicationViewBroker@@UEAAJPEAUHWND__@@PEAUAPPLICATION_VIEW_DATA@@@Z.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000AF48 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationViewBroker::_GetAppViewDataForCallingProcess(
        CApplicationViewBroker *this,
        APPLICATION_VIEW_DATA *pViewData)
{
  int CallingProcessAppId; // ebx
  IImmersiveApplicationArrayService *ptr; // rbx
  __int128 v6; // xmm1
  APPLICATION_VIEW_MODE_FLAGS allowedViewModes; // eax
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmApp; // [rsp+20h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+28h] [rbp-31h] BYREF
  IMMAPP_APPLICATION_VIEW_DATA immAppViewData; // [rsp+40h] [rbp-19h] BYREF

  pViewData->allowedViewModes = AVMF_DEFAULT|AVMF_COMPACT_OVERLAY;
  *(_QWORD *)&pViewData->viewState = 0LL;
  *(_QWORD *)&pViewData->displayEdges = 0LL;
  *(_QWORD *)&pViewData->fIsFullScreenMode = 0LL;
  *(_QWORD *)&pViewData->presentationMode = 0LL;
  memset(&spszAppId, 0, sizeof(spszAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&spszAppId._pszStringData);
  if ( CallingProcessAppId >= 0 )
  {
    ptr = this->_spImmAppArrayService.ptr_;
    spImmApp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
    CallingProcessAppId = ptr->GetApplication(ptr, spszAppId._pszStringData, &spImmApp.ptr_);
    if ( CallingProcessAppId >= 0 )
    {
      CallingProcessAppId = spImmApp.ptr_->GetViewData(spImmApp.ptr_, &immAppViewData);
      if ( CallingProcessAppId >= 0 )
      {
        v6 = *(_OWORD *)&immAppViewData.current.fIsFullScreenMode;
        allowedViewModes = immAppViewData.current.allowedViewModes;
        *(_OWORD *)&pViewData->viewState = *(_OWORD *)&immAppViewData.current.viewState;
        *(_OWORD *)&pViewData->fIsFullScreenMode = v6;
        pViewData->allowedViewModes = allowedViewModes;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  return (unsigned int)CallingProcessAppId;
}
