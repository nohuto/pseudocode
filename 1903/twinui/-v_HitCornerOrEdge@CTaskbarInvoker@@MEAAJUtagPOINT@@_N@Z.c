/*
 * XREFs of ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x18000E170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18000E3B4 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskbarInvoker::v_HitCornerOrEdge(CTaskbarInvoker *this, tagPOINT __formal, bool fSimulate)
{
  IImmersiveMonitor *v5; // rdx
  HWND__ *TrayWindowForMonitor; // rax
  Microsoft::WRL::ComPtr<IEdgeUiManager> spEdgeUi; // [rsp+30h] [rbp+8h] BYREF
  ZBID zbid; // [rsp+40h] [rbp+18h] BYREF

  spEdgeUi.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUi);
  if ( IUnknown_QueryService(
         this->_spunkSite.ptr_,
         (const GUID *const)&SID_EdgeUi,
         &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
         (void **)&spEdgeUi.ptr_) >= 0 )
    spEdgeUi.ptr_->GetTrayStuckPlace(spEdgeUi.ptr_, &this->_trayStuckPlace);
  if ( fSimulate )
  {
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(this->_spunkSite.ptr_, v5);
    if ( TrayWindowForMonitor )
    {
      if ( (unsigned int)GetWindowBand(TrayWindowForMonitor, &zbid) && zbid != ZBID_DESKTOP )
      {
        this->_fHasInvoked = 1;
        this->_fSimulate = 1;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUi);
  return 0LL;
}
