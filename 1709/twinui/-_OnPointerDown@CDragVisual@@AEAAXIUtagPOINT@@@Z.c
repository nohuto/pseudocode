/*
 * XREFs of ?_OnPointerDown@CDragVisual@@AEAAXIUtagPOINT@@@Z @ 0x18045A954
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045B670 (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z @ 0x18045ABB8 (-_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z.c)
 */

void __fastcall CDragVisual::_OnPointerDown(CDragVisual *this, unsigned int pointerId, tagPOINT ptc)
{
  tagPOINT ptHimetricLocation; // rax
  tagPOINTER_INFO info; // [rsp+20h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<ILightDismissProvider> spLightDismissProvider; // [rsp+90h] [rbp+8h] BYREF

  if ( this->_hwndIconic )
  {
    spLightDismissProvider.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLightDismissProvider);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
           &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
           (void **)&spLightDismissProvider.ptr_) >= 0 )
      spLightDismissProvider.ptr_->DismissAll(spLightDismissProvider.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLightDismissProvider);
  }
  else if ( GetCapture() != this->_hwnd && !this->_pointerIdDown )
  {
    if ( GetPointerInfo(pointerId, &info) )
    {
      spLightDismissProvider.ptr_ = (ILightDismissProvider *)info.ptHimetricLocation;
      ptHimetricLocation = info.ptHimetricLocation;
      this->_ptsHimetricDown = (Geometry::CPoint)info.ptHimetricLocation;
      this->_ptsHimetricLast = (Geometry::CPoint)ptHimetricLocation;
      this->_pointerIdDown = pointerId;
      this->_ptcDown = (Geometry::CPoint)ptc;
    }
    if ( this->_mode == 6 )
      CDragVisual::_OnPressDown(this, ptc);
  }
}
