/*
 * XREFs of ?_GetAppViewDataByWindow@CApplicationViewBroker@@AEAAJPEAUHWND__@@PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x180193D40
 * Callers:
 *     ?GetApplicationViewData@CApplicationViewBroker@@UEAAJPEAUHWND__@@PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x180193D10 (-GetApplicationViewData@CApplicationViewBroker@@UEAAJPEAUHWND__@@PEAUAPPLICATION_VIEW_DATA@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationViewBroker::_GetAppViewDataByWindow(
        CApplicationViewBroker *this,
        HWND__ *hwndView,
        APPLICATION_VIEW_DATA *pViewData)
{
  IImmersiveApplicationArrayService *ptr; // rbx
  int v6; // ebx
  __int128 v7; // xmm1
  APPLICATION_VIEW_MODE_FLAGS allowedViewModes; // eax
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmApp; // [rsp+20h] [rbp-88h] BYREF
  IMMAPP_APPLICATION_VIEW_DATA immAppViewData; // [rsp+30h] [rbp-78h] BYREF

  pViewData->viewState = AVS_FULLSCREEN_LANDSCAPE;
  pViewData->viewOrientation = AVO_LANDSCAPE;
  pViewData->displayEdges = ADE_NONE;
  pViewData->fIsOnLockScreen = 0;
  pViewData->userInteractionMode = UIM_MOUSE;
  pViewData->fIsFullScreenMode = 0;
  pViewData->presentationMode = VPM_DESKTOP;
  pViewData->viewMode = AVM_DEFAULT;
  spImmApp.ptr_ = 0LL;
  pViewData->allowedViewModes = AVMF_DEFAULT|AVMF_COMPACT_OVERLAY;
  ptr = this->_spImmAppArrayService.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
  v6 = ptr->GetApplicationByWindow(ptr, hwndView, &spImmApp.ptr_);
  if ( v6 >= 0 )
  {
    v6 = spImmApp.ptr_->GetViewData(spImmApp.ptr_, &immAppViewData);
    if ( v6 >= 0 )
    {
      v7 = *(_OWORD *)&immAppViewData.current.fIsFullScreenMode;
      allowedViewModes = immAppViewData.current.allowedViewModes;
      *(_OWORD *)&pViewData->viewState = *(_OWORD *)&immAppViewData.current.viewState;
      *(_OWORD *)&pViewData->fIsFullScreenMode = v7;
      pViewData->allowedViewModes = allowedViewModes;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
  return (unsigned int)v6;
}
