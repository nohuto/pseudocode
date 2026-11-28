/*
 * XREFs of ?_NotifyTabletModePositionerOfShowWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x1802A5A78
 * Callers:
 *     ?_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z @ 0x1802A5868 (-_MaximizeOrRestoreWindow@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@I@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x1802A5C20 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfShowWindow(
        CKeyboardOcclusionMitigation *this,
        HWND__ *hwnd,
        unsigned int showCommand)
{
  IApplicationViewCollection *ptr; // rbx
  IApplicationView *v6; // rbx
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ITabletModePositionerInternal> spTabletModePositioner; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+68h] [rbp+38h] BYREF

  spView.ptr_ = 0LL;
  ptr = this->_spViewCollection.ptr_;
  if ( ptr )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
    if ( ptr->GetViewForHwnd(ptr, hwnd, &spView.ptr_) >= 0 )
    {
      spMonitor.ptr_ = 0LL;
      v6 = spView.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
      if ( v6->GetMonitor(v6, &spMonitor.ptr_) >= 0 )
      {
        spTabletModePositioner.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTabletModePositioner);
        if ( IUnknown_QueryService(
               spMonitor.ptr_,
               &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
               &GUID_a8e97fa4_540d_48a9_aac2_3b6140069a32,
               (void **)&spTabletModePositioner.ptr_) >= 0 )
          spTabletModePositioner.ptr_->AllowNextShowWindow(spTabletModePositioner.ptr_, hwnd, showCommand);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTabletModePositioner);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
}
