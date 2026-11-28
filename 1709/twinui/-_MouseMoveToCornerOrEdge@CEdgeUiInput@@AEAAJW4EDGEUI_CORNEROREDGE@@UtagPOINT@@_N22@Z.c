/*
 * XREFs of ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180017B40
 * Callers:
 *     ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800179F0 (-SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18023578C (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x180235978 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180016B80 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180016D90 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x180017760 (-_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x180018D00 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007273C (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x18015E194 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 */

__int64 __fastcall CEdgeUiInput::_MouseMoveToCornerOrEdge(
        CEdgeUiInput *this,
        EDGEUI_CORNEROREDGE cornerOrEdge,
        tagPOINT ptMouse,
        bool fCanCallInvoker,
        bool fSimulate,
        bool fFromHint)
{
  int v6; // esi
  bool v7; // r14
  IEdgeUiInputCallback *ptr; // rsi
  bool v12; // r12
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> *v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 (__fastcall *MouseHitCornerOrEdge)(CEdgeUiManager *, IEdgeUiInput *, bool, bool, tagPOINT, bool *, IEdgeUiMouseInvocation **); // rax
  int v17; // eax
  HWND__ *hwnd; // rcx
  HRESULT (__fastcall *HitCornerOrEdge)(IEdgeUiMouseInvocation *, EDGEUI_CORNEROREDGE, tagPOINT, EDGEUI_INPUTNOTIFICATION *, int); // rax
  int v20; // eax
  IEdgeUiMouseInvocation *v21; // rbx
  __int64 (__fastcall *InputObserveStart)(CEdgeUiManager *, IAppLayoutItem *); // rax
  IAppLayoutItem *v23; // rdx
  int v24; // eax
  HWND__ *v25; // rax
  EDGEUI_INPUTNOTIFICATION euiin; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiMouseInvocation> spInvoker; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT ptScreen; // [rsp+58h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v31; // [rsp+60h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT tme; // [rsp+68h] [rbp-18h] BYREF
  bool fShowingHint; // [rsp+C0h] [rbp+40h] BYREF
  bool v34; // [rsp+D8h] [rbp+58h]

  v34 = fCanCallInvoker;
  v6 = 0;
  v7 = 0;
  if ( !this->_fHoverEnter )
  {
    spCallback.ptr_ = 0LL;
    v6 = Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
           &this->_spunkSite,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback);
    if ( v6 < 0 )
    {
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
      goto LABEL_23;
    }
    spInvoker.ptr_ = 0LL;
    ptr = spCallback.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvoker);
    v12 = fSimulate;
    v13 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>;
    LOBYTE(v14) = fFromHint;
    LOBYTE(v15) = fSimulate;
    MouseHitCornerOrEdge = (__int64 (__fastcall *)(CEdgeUiManager *, IEdgeUiInput *, bool, bool, tagPOINT, bool *, IEdgeUiMouseInvocation **))ptr->MouseHitCornerOrEdge;
    if ( MouseHitCornerOrEdge == CEdgeUiManager::MouseHitCornerOrEdge )
      v17 = CEdgeUiManager::MouseHitCornerOrEdge(
              (CEdgeUiManager *)ptr,
              v13,
              fFromHint,
              fSimulate,
              ptMouse,
              &fShowingHint,
              &spInvoker.ptr_);
    else
      v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))MouseHitCornerOrEdge)(
              (CEdgeUiManager *)ptr,
              v13,
              v14,
              v15,
              ptMouse,
              &fShowingHint,
              (IEdgeUiMouseInvocation **)&spInvoker);
    v6 = v17;
    if ( v17 >= 0 )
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
        if ( v34 )
        {
          HitCornerOrEdge = spInvoker.ptr_->HitCornerOrEdge;
          v20 = (char *)HitCornerOrEdge == (char *)CEdgeInvoker::HitCornerOrEdge
              ? CEdgeInvoker::HitCornerOrEdge((CEdgeInvoker *)spInvoker.ptr_, cornerOrEdge, ptScreen, &euiin, v12)
              : ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD))HitCornerOrEdge)(
                  spInvoker.ptr_,
                  cornerOrEdge,
                  ptScreen,
                  &euiin,
                  v12);
          v6 = v20;
          if ( v20 >= 0 )
          {
            v21 = spInvoker.ptr_;
            if ( this->_spMouseInvoker.ptr_ != spInvoker.ptr_ )
            {
              v31.ptr_ = (IAppLayoutItem *)spInvoker.ptr_;
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v31);
              v31.ptr_ = (IAppLayoutItem *)this->_spMouseInvoker.ptr_;
              this->_spMouseInvoker.ptr_ = v21;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v31);
            }
            if ( (euiin & 1) != 0 )
            {
              InputObserveStart = (__int64 (__fastcall *)(CEdgeUiManager *, IAppLayoutItem *))spCallback.ptr_->InputObserveStart;
              v23 = (IAppLayoutItem *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>;
              v24 = InputObserveStart == CEdgeUiManager::InputObserveStart
                  ? CEdgeUiManager::InputObserveStart((CEdgeUiManager *)spCallback.ptr_, v23)
                  : InputObserveStart((CEdgeUiManager *)spCallback.ptr_, v23);
              if ( v24 >= 0 )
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
            }
            v7 = (euiin & 2) != 0;
            this->_fHoverEnter = 1;
LABEL_21:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvoker);
            goto LABEL_22;
          }
        }
      }
    }
    if ( this->_fMouseHintActive
      || spCallback.ptr_->InputObserveStart(
           spCallback.ptr_,
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>) >= 0 )
    {
      v6 = 0;
      CEdgeUiInput::_SetInputObservation(this, 1);
      this->_fTurnOffObservationOnLeave = 1;
    }
    goto LABEL_21;
  }
LABEL_23:
  if ( this->_fHoverEnter && !this->_fTrackingMouse )
  {
    tme.dwHoverTime = 0;
    v25 = this->_hwnd;
    tme.cbSize = 24;
    tme.dwFlags = 2;
    tme.hwndTrack = v25;
    if ( v7 )
    {
      tme.dwFlags = 3;
      tme.dwHoverTime = 150;
    }
    this->_fTrackingMouse = TrackMouseEvent(&tme);
  }
  return (unsigned int)v6;
}
