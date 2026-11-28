/*
 * XREFs of ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x18000854C
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180017440 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801F8328 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiInput::_OnMouseLeave(CEdgeUiInput *this, __int64 a2, unsigned int a3, void *a4)
{
  HWND__ *v5; // rax
  HWND__ *hwnd; // rcx
  tagWINDOWCOMPOSITIONATTRIBDATA wcad; // [rsp+20h] [rbp-30h] BYREF
  tagTRACKMOUSEEVENT tme; // [rsp+38h] [rbp-18h] BYREF
  int fCloaked; // [rsp+60h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiInputCallback> spCallback; // [rsp+68h] [rbp+18h] BYREF

  if ( this->_edgeIndex == EDGEIDX_CORNERCOUNT )
  {
    hwnd = this->_hwnd;
    wcad.pvData = &fCloaked;
    fCloaked = 1;
    wcad.cbData = 4;
    SetWindowCompositionAttribute((IPrivilegedPresentationOperations *)hwnd, (HWND__ *)&wcad, a3, a4, 0x11u);
  }
  if ( this->_spMouseInvoker.ptr_ && !this->_nInputSampleTimerId )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spMouseInvoker);
  v5 = this->_hwnd;
  *(_WORD *)&this->_fHoverEnter = 0;
  tme.hwndTrack = v5;
  tme.cbSize = 24;
  tme.dwFlags = -2147483645;
  TrackMouseEvent(&tme);
  spCallback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, Microsoft::WRL::ComPtr<IEdgeUiInputCallback> *))this->_spunkSite.ptr_->QueryInterface)(
         this->_spunkSite.ptr_,
         &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb,
         &spCallback) >= 0 )
    spCallback.ptr_->MouseLeaveOnCornerOrEdge(
      spCallback.ptr_,
      &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification> >);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
}
