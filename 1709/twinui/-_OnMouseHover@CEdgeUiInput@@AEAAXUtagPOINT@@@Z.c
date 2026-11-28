/*
 * XREFs of ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x180235890
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800382A0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007273C (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x18015E194 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 */

void __fastcall CEdgeUiInput::_OnMouseHover(CEdgeUiInput *this, tagPOINT ptMouse)
{
  IEdgeUiInputCallback *ptr; // rdi
  HWND__ *hwnd; // rcx
  tagPOINT ptScreen; // [rsp+20h] [rbp-10h] BYREF
  EDGEUI_INPUTNOTIFICATION euiin; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiMouseInvocation> spInvoker; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+78h] [rbp+48h] BYREF

  spCallback.ptr_ = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
              &this->_spunkSite,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputCallback> >)&spCallback) >= 0 )
  {
    spInvoker.ptr_ = 0LL;
    ptr = spCallback.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvoker);
    if ( ptr->MouseDwelledCornerOrEdge(
           ptr,
           (IEdgeUiInput *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> & -(__int64)(this != 0LL)),
           &spInvoker.ptr_) >= 0 )
    {
      hwnd = this->_hwnd;
      ptScreen = ptMouse;
      ClientToScreen(hwnd, &ptScreen);
      euiin = EUIIN_NONE;
      if ( ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))spInvoker.ptr_->MouseDwelled)(
             spInvoker.ptr_,
             ptScreen,
             &euiin) >= 0
        && (euiin & 1) != 0
        && spCallback.ptr_->InputObserveStart(
             spCallback.ptr_,
             (IEdgeUiInput *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> & -(__int64)(this != 0LL))) >= 0 )
      {
        CEdgeUiInput::_SetInputObservation(this, 1);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvoker);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
}
