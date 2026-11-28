/*
 * XREFs of ?_OnCancelDrag@CDragVisual@@AEAAXXZ @ 0x18045A224
 * Callers:
 *     ?_OnCaptureChanged@CDragVisual@@AEAAXXZ @ 0x18045A2A0 (-_OnCaptureChanged@CDragVisual@@AEAAXXZ.c)
 *     ?_OnPointerCaptureChanged@CDragVisual@@AEAAXI@Z @ 0x18045A914 (-_OnPointerCaptureChanged@CDragVisual@@AEAAXI@Z.c)
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045B670 (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UITabletModeInputCallback@@@?$ComPtr@UIDragVisualHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITabletModeInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180457224 (--$As@UITabletModeInputCallback@@@-$ComPtr@UIDragVisualHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 */

void __fastcall CDragVisual::_OnCancelDrag(CDragVisual *this)
{
  IDragVisualHost *ptr; // rdx
  Microsoft::WRL::ComPtr<ITabletModeInputCallback> spInputCallback; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spHost.ptr_;
  if ( ptr )
  {
    if ( this->_modeInitial != 6 || this->_fDraggingMouse || this->_fDraggingTouch )
    {
      spInputCallback.ptr_ = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IDragVisualHost>::As<ITabletModeInputCallback>(
                  &this->_spHost,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITabletModeInputCallback> >)&spInputCallback) >= 0 )
        spInputCallback.ptr_->OnPointerCancel(spInputCallback.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInputCallback);
    }
    else
    {
      ptr->CancelPlacement(this->_spHost.ptr_);
    }
  }
}
