/*
 * XREFs of ?_OnCaptureChanged@CDragVisual@@AEAAXXZ @ 0x18045A2A0
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045B670 (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_OnCancelDrag@CDragVisual@@AEAAXXZ @ 0x18045A224 (-_OnCancelDrag@CDragVisual@@AEAAXXZ.c)
 */

void __fastcall CDragVisual::_OnCaptureChanged(CDragVisual *this)
{
  HWND Capture; // rax
  HWND v3; // rdi
  HWND__ *v4; // rax
  Microsoft::WRL::ComPtr<ITabletModeViewManagerInternal> spTMVM; // [rsp+30h] [rbp+8h] BYREF

  Capture = GetCapture();
  v3 = Capture;
  if ( this->_fDraggingMouse && Capture != this->_hwnd )
  {
    spTMVM.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTMVM);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
           &GUID_84098f74_87a7_4582_b398_f6c3178e9dd6,
           (void **)&spTMVM.ptr_) < 0
      || (v4 = spTMVM.ptr_->GetWindow(spTMVM.ptr_)) == 0LL
      || v3 != v4 )
    {
      this->_fDraggingMouse = 0;
      CDragVisual::_OnCancelDrag(this);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTMVM);
  }
}
