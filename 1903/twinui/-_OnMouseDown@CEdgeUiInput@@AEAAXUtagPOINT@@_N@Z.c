/*
 * XREFs of ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801F8328
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180017440 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x18000854C (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18000EF70 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800378E0 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x18005F164 (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x1801F8224 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1801F852C (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1801F8DB8 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 */

void __fastcall CEdgeUiInput::_OnMouseDown(CEdgeUiInput *this, tagPOINT ptMouse, bool fFromHint)
{
  __int64 v6; // rdx
  CEdgeUiInput *v7; // rcx
  unsigned int v8; // r8d
  void *v9; // r9
  CEdgeUiInput *v10; // rcx
  HWND__ *hwnd; // rcx
  unsigned int CornerOrEdge; // eax
  bool fSimulate; // dl
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_WORD *)&this->_fDraggingMouse )
  {
    if ( this->_spMouseInvoker.ptr_ && CEdgeUiInput::_IsTopEdge(this) )
      CEdgeUiInput::_OnMouseLeave(v7, v6, v8, v9);
    if ( fFromHint )
    {
      spCallback.ptr_ = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  &this->_spunkSite,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback) >= 0 )
      {
        spCallback.ptr_->InputObserveEnd(
          spCallback.ptr_,
          &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> >);
        CEdgeUiInput::_SetInputObservation(this, 0);
      }
      CornerOrEdge = CEdgeUiInput::_GetCornerOrEdge(this, 1);
      CEdgeUiInput::_MouseMoveToCornerOrEdge(this, CornerOrEdge, ptMouse, fSimulate, fSimulate, fFromHint);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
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
      CEdgeUiInput::_OnMouseMove(v10, ptMouse, 1, 0);
    }
  }
}
