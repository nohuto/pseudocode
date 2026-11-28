/*
 * XREFs of ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1801F852C
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180017440 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801F7D70 (-DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z @ 0x1801F7DD0 (-DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801F8328 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18000EF70 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800378E0 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801F8144 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x1801F8224 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 */

void __fastcall CEdgeUiInput::_OnMouseMove(CEdgeUiInput *this, tagPOINT ptMouse, bool fCanCallInvoker, bool fFromHint)
{
  Microsoft::WRL::ComPtr<IEdgeUiMouseInvocation> *p_spMouseInvoker; // rsi
  IEdgeUiInputCallback *ptr; // rbx
  HWND__ *v8; // rcx
  HWND__ *hwnd; // rcx
  unsigned int CornerOrEdge; // eax
  bool v11; // r9
  bool v12; // r10
  HWND__ *v13; // rax
  tagPOINT ptScreen; // [rsp+30h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT tme; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+70h] [rbp+20h] BYREF
  tagPOINT v17; // [rsp+78h] [rbp+28h]

  v17 = ptMouse;
  if ( this->_fDraggingMouse )
  {
    p_spMouseInvoker = &this->_spMouseInvoker;
    if ( this->_spMouseInvoker.ptr_ )
    {
      hwnd = this->_hwnd;
      ptScreen = ptMouse;
      ClientToScreen(hwnd, &ptScreen);
      if ( p_spMouseInvoker->ptr_ && p_spMouseInvoker->ptr_->ContinueDrag(p_spMouseInvoker->ptr_, ptScreen) )
      {
        CEdgeUiInput::_CancelMouseDrag(this);
        spCallback.ptr_ = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                    &this->_spunkSite,
                    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback) >= 0 )
          goto LABEL_13;
        goto LABEL_14;
      }
    }
    else if ( (int)abs32(this->_ptDragStart.x - ptMouse.x) > GetSystemMetrics(68)
           || (int)abs32(this->_ptDragStart.y - v17.y) > GetSystemMetrics(69) )
    {
      spCallback.ptr_ = 0LL;
      this->_ptDragStart = ptMouse;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  &this->_spunkSite,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback) >= 0 )
      {
        ptr = spCallback.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_spMouseInvoker);
        if ( ptr->MouseDragStart(
               ptr,
               &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> >,
               &p_spMouseInvoker->ptr_) < 0 )
        {
          CEdgeUiInput::_CancelMouseDrag(this);
        }
        else
        {
          v8 = this->_hwnd;
          ptScreen = this->_ptDragStart;
          ClientToScreen(v8, &ptScreen);
          if ( p_spMouseInvoker->ptr_->StartDrag(p_spMouseInvoker->ptr_, ptScreen) )
          {
            CEdgeUiInput::_CancelMouseDrag(this);
LABEL_13:
            spCallback.ptr_->MouseDragEnd(
              spCallback.ptr_,
              &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> >);
          }
        }
      }
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
    }
  }
  else
  {
    CornerOrEdge = CEdgeUiInput::_GetCornerOrEdge(this, 1);
    if ( CornerOrEdge == -1 )
    {
      if ( this->_edgeIndex == EDGEIDX_CORNERCOUNT && !this->_fTrackingMouse )
      {
        v13 = this->_hwnd;
        tme.dwHoverTime = 0;
        tme.hwndTrack = v13;
        tme.cbSize = 24;
        tme.dwFlags = 2;
        this->_fTrackingMouse = TrackMouseEvent(&tme);
      }
    }
    else
    {
      CEdgeUiInput::_MouseMoveToCornerOrEdge(this, CornerOrEdge, ptMouse, v12, 0, v11);
    }
  }
}
