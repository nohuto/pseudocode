/*
 * XREFs of ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x18035EAAC
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18035D0D8 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ @ 0x18035F158 (-_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ.c)
 */

void __fastcall CProjectionManager::_ForceReconcileMonitors(CProjectionManager *this)
{
  Microsoft::WRL::ComPtr<IImmersiveShellHookNotification> spISHN; // [rsp+30h] [rbp+8h] BYREF

  spISHN.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spISHN);
  if ( ((__int64 (__fastcall *)(IImmersiveMonitorManager *, GUID *, Microsoft::WRL::ComPtr<IImmersiveShellHookNotification> *))this->_spMonitorMgr.ptr_->QueryInterface)(
         this->_spMonitorMgr.ptr_,
         &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c,
         &spISHN) >= 0
    && ((int (__fastcall *)(IImmersiveShellHookNotification *, __int64))spISHN.ptr_->OnShellHookMessage)(
         spISHN.ptr_,
         35LL) >= 0 )
  {
    CProjectionManager::_OnMonitorLayoutChange(this);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spISHN);
}
