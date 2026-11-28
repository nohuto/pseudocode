/*
 * XREFs of ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18023578C
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800382A0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x1800178A0 (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180017B40 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x1800390DC (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007273C (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x18015E194 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x18015E248 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x180235978 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 */

void __fastcall CEdgeUiInput::_OnMouseDown(CEdgeUiInput *this, tagPOINT ptMouse, bool fFromHint)
{
  CEdgeUiInput *v6; // rcx
  CEdgeUiInput *v7; // rcx
  HWND__ *hwnd; // rcx
  EDGEUI_CORNEROREDGE CornerOrEdge; // eax
  bool fSimulate; // dl
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_WORD *)&this->_fDraggingMouse )
  {
    if ( this->_spMouseInvoker.ptr_ && CEdgeUiInput::_IsTopEdge(this) )
      CEdgeUiInput::_OnMouseLeave(v6);
    if ( fFromHint )
    {
      spCallback.ptr_ = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  &this->_spunkSite,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback) >= 0 )
      {
        spCallback.ptr_->InputObserveEnd(
          spCallback.ptr_,
          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>);
        CEdgeUiInput::_SetInputObservation(this, 0);
      }
      CornerOrEdge = (unsigned int)CEdgeUiInput::_GetCornerOrEdge(this, 1);
      CEdgeUiInput::_MouseMoveToCornerOrEdge(this, CornerOrEdge, ptMouse, fSimulate, fSimulate, fFromHint);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
    }
    else if ( CEdgeUiInput::_IsTopEdge(this) )
    {
      hwnd = this->_hwnd;
      this->_fDraggingMouse = 1;
      SetCapture(hwnd);
      this->_ptDragStart = ptMouse;
    }
    else
    {
      this->_fHoverEnter = 0;
      CEdgeUiInput::_OnMouseMove(v7, ptMouse, 1, 0);
    }
  }
}
