/*
 * XREFs of ?SetSite@CDragVisual@@UEAAJPEAUIUnknown@@@Z @ 0x180459660
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180228628 (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?_SetWindowRgn@CDragVisual@@AEAAXXZ @ 0x18045ADA8 (-_SetWindowRgn@CDragVisual@@AEAAXXZ.c)
 */

__int64 __fastcall CDragVisual::SetSite(CDragVisual *this, CPenWorkspaceExperienceManager *punkSite)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkSite; // rbp
  char v5; // si
  Geometry::CRect *p_rcWorkArea; // rdi
  HRESULT v7; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLayout> spImmersiveLayout; // [rsp+70h] [rbp+18h] BYREF

  p_spunkSite = &this->_spunkSite;
  if ( this->_spunkSite.ptr_ || !punkSite )
  {
    v5 = 0;
    if ( p_spunkSite->ptr_ && !punkSite )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spHost);
  }
  else
  {
    v5 = 1;
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(p_spunkSite, punkSite);
  if ( v5 )
  {
    spMonitor.ptr_ = 0LL;
    spImmersiveLayout.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    if ( IUnknown_QueryService(
           punkSite,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           (void **)&spMonitor.ptr_) >= 0 )
    {
      p_rcWorkArea = &this->_rcWorkArea;
      if ( spMonitor.ptr_->GetDisplayRect(spMonitor.ptr_, &this->_rcWorkArea) >= 0 )
      {
        v7 = spMonitor.ptr_->GetWorkArea(spMonitor.ptr_, &this->_rcMonitorWorkArea);
        if ( v7 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x14Du,
            "shell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp",
            v7);
          this->_rcMonitorWorkArea = *p_rcWorkArea;
        }
        SetWindowPos(
          this->_hwnd,
          0LL,
          p_rcWorkArea->left,
          this->_rcWorkArea.top,
          this->_rcWorkArea.right - p_rcWorkArea->left,
          this->_rcWorkArea.bottom - this->_rcWorkArea.top,
          0x14u);
        CDragVisual::_SetWindowRgn(this);
      }
    }
    IUnknown_GetScaleFactor(spMonitor.ptr_, &this->_scaleFactorThis);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveLayout);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  }
  return 0LL;
}
