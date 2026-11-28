/*
 * XREFs of ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18000E230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18000E3B4 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     ??$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x18000E630 (--$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18000E754 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x1801F8014 (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 */

__int64 __fastcall CTaskbarInvoker::v_Invoke(
        CTaskbarInvoker *this,
        IImmersiveMonitor *fShow,
        tagPOINT __formal,
        RAW_INPUT_TYPE inputType)
{
  bool v5; // di
  HWND TrayWindowForMonitor; // r14
  bool v7; // si
  Microsoft::WRL::ComPtr<IEdgeUiManager> spEdgeUiMgr; // [rsp+50h] [rbp+30h] BYREF
  RAW_INPUT_TYPE v10; // [rsp+68h] [rbp+48h] BYREF

  v10 = inputType;
  v5 = (char)fShow;
  TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(this->_spunkSite.ptr_, fShow);
  if ( TrayWindowForMonitor )
  {
    v7 = 0;
    if ( v5 )
    {
      v7 = this->_fHasFullscreenApp
        || TabletModeHelpers::IsTabletMode() && TabletModeHelpers::IsTabletModeAutoHideEnabled();
      if ( SendMessageW(TrayWindowForMonitor, 0x5BFu, 0LL, 0LL) )
      {
        if ( this->_fTouchInvoke )
          v5 = 0;
        this->_fHasInvoked = 1;
      }
    }
    if ( SendMessageW(TrayWindowForMonitor, 0x5BEu, v5, v7) )
    {
      this->_fHasInvoked = v5;
      if ( v5 )
      {
        EdgeTelemetry::EdgeUiInvokeTaskbar<enum RAW_INPUT_TYPE &>(&v10);
        spEdgeUiMgr.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUiMgr);
        if ( IUnknown_QueryService(
               this->_spunkSite.ptr_,
               (const GUID *const)&SID_EdgeUi,
               &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
               (void **)&spEdgeUiMgr.ptr_) >= 0 )
          spEdgeUiMgr.ptr_->UpdateEdgeWindowZorder(spEdgeUiMgr.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUiMgr);
      }
    }
    if ( !this->_fHasInvoked )
    {
      spEdgeUiMgr.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUiMgr);
      if ( IUnknown_QueryService(
             this->_spunkSite.ptr_,
             (const GUID *const)&SID_EdgeUi,
             &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
             (void **)&spEdgeUiMgr.ptr_) >= 0 )
        ((void (__fastcall *)(IEdgeUiManager *, __int64))spEdgeUiMgr.ptr_->DismissedUI)(spEdgeUiMgr.ptr_, 3LL);
      this->_fTouchInvoke = 0;
      this->_fSimulate = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUiMgr);
    }
  }
  return 0LL;
}
