/*
 * XREFs of ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18000EF70
 * Callers:
 *     ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000EED0 (-SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801F8328 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1801F852C (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x18000F218 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1801F8DB8 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 */

__int64 __fastcall CEdgeUiInput::_MouseMoveToCornerOrEdge(
        CEdgeUiInput *this,
        unsigned int cornerOrEdge,
        tagPOINT ptMouse,
        bool fCanCallInvoker,
        bool fSimulate,
        bool fFromHint)
{
  int v6; // edi
  bool v7; // r14
  IEdgeUiInputCallback *ptr; // rdi
  _BOOL8 v13; // r9
  _BOOL8 v14; // r8
  HWND__ *hwnd; // rcx
  IEdgeUiMouseInvocation *v16; // rbx
  HWND__ *v17; // rax
  EDGEUI_INPUTNOTIFICATION euiin; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiMouseInvocation> spInvoker; // [rsp+50h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v22; // [rsp+58h] [rbp-28h] BYREF
  tagPOINT ptScreen; // [rsp+60h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT tme; // [rsp+68h] [rbp-18h] BYREF
  bool fShowingHint; // [rsp+B0h] [rbp+30h] BYREF

  v6 = 0;
  v7 = 0;
  if ( !this->_fHoverEnter )
  {
    spCallback.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
    v6 = this->_spunkSite.ptr_->QueryInterface(
           this->_spunkSite.ptr_,
           &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
           (void **)&spCallback);
    if ( v6 < 0 )
      goto LABEL_16;
    spInvoker.ptr_ = 0LL;
    ptr = spCallback.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvoker);
    LOBYTE(v13) = fSimulate;
    LOBYTE(v14) = fFromHint;
    v6 = ptr->MouseHitCornerOrEdge(
           ptr,
           &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> >,
           v14,
           v13,
           ptMouse,
           &fShowingHint,
           &spInvoker.ptr_);
    if ( v6 >= 0 )
    {
      if ( fShowingHint )
      {
        this->_fMouseHintActive = 1;
      }
      else
      {
        hwnd = this->_hwnd;
        ptScreen = ptMouse;
        ClientToScreen(hwnd, &ptScreen);
        euiin = EUIIN_NONE;
        if ( fCanCallInvoker )
        {
          v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))spInvoker.ptr_->HitCornerOrEdge)(
                 spInvoker.ptr_,
                 (EDGEUI_CORNEROREDGE)cornerOrEdge,
                 ptScreen,
                 &euiin,
                 fSimulate);
          if ( v6 >= 0 )
          {
            v16 = spInvoker.ptr_;
            if ( this->_spMouseInvoker.ptr_ != spInvoker.ptr_ )
            {
              v22.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)spInvoker.ptr_;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v22);
              v22.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this->_spMouseInvoker.ptr_;
              this->_spMouseInvoker.ptr_ = v16;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v22);
            }
            if ( (euiin & 1) != 0
              && spCallback.ptr_->InputObserveStart(
                   spCallback.ptr_,
                   &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> >) >= 0 )
            {
              CEdgeUiInput::_RegisterRawInput(this, 1);
              if ( !this->_nInputSampleTimerId )
                this->_nInputSampleTimerId = SetTimer(this->_hwnd, 1uLL, 0xC8u, 0LL);
              this->_fTurnOffObservationOnLeave = 0;
              this->_ptLastLocation.y = 0x80000000;
              this->_ptLastLocation.x = 0x80000000;
              GetAsyncKeyState(1);
              GetAsyncKeyState(2);
              GetAsyncKeyState(4);
            }
            v7 = (euiin & 2) != 0;
            this->_fHoverEnter = 1;
LABEL_15:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvoker);
LABEL_16:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
            if ( !this->_fHoverEnter )
              return (unsigned int)v6;
            goto LABEL_17;
          }
        }
      }
    }
    if ( this->_fMouseHintActive
      || spCallback.ptr_->InputObserveStart(
           spCallback.ptr_,
           &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> >) >= 0 )
    {
      v6 = 0;
      CEdgeUiInput::_SetInputObservation(this, 1);
      this->_fTurnOffObservationOnLeave = 1;
    }
    goto LABEL_15;
  }
LABEL_17:
  if ( !this->_fTrackingMouse )
  {
    tme.dwHoverTime = 0;
    v17 = this->_hwnd;
    tme.cbSize = 24;
    tme.dwFlags = 2;
    tme.hwndTrack = v17;
    if ( v7 )
    {
      tme.dwFlags = 3;
      tme.dwHoverTime = 150;
    }
    this->_fTrackingMouse = TrackMouseEvent(&tme);
  }
  return (unsigned int)v6;
}
