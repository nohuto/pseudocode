/*
 * XREFs of ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z @ 0x180267DB4
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall CImmersiveHotkeyNotification::_ShowDesktop(
        CImmersiveHotkeyNotification *this,
        CImmersiveHotkeyNotification::ShowDesktopOptions options)
{
  bool v3; // di
  HWND ForegroundWindow; // rax
  char v5; // r15
  bool v6; // bl
  IImmersiveMonitorManager *ptr; // rbx
  unsigned int i; // esi
  IObjectArray *v9; // rbx
  IRealmActivationHistory *v10; // rcx
  char v11; // bl
  IRealmActivationHistory *v12; // rcx
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IFullScreenPositioner> spFullScreenPositioner; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spMonitorArray; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> cMonitors; // [rsp+A0h] [rbp+40h] BYREF
  int v19; // [rsp+A8h] [rbp+48h]
  int fLauncherVisible; // [rsp+B0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IRealmActivationHistory> spRealmActivationHistory; // [rsp+B8h] [rbp+58h] BYREF

  v17 = -2LL;
  v19 = 0;
  v3 = options == MustTransferForeground;
  if ( options == TransferForegroundIfOutsideDesktop )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( !ForegroundWindow || (unsigned int)GetWindowBand(ForegroundWindow, &cMonitors) && LODWORD(cMonitors.ptr_) != 1 )
      v3 = 1;
  }
  if ( this->_spLauncher.ptr_->IsVisible(this->_spLauncher.ptr_, &fLauncherVisible) >= 0 && fLauncherVisible )
    this->_spLauncher.ptr_->DismissToLastDesktopApplication(this->_spLauncher.ptr_, ILDM_SHOWDESKTOP);
  if ( this->_spAppManager.ptr_->SwitchToDesktopOnMonitor(
         this->_spAppManager.ptr_,
         0LL,
         (IAM_DESKTOP_SWITCH_OPTION)((4 * !v3) | 1)) >= 0 )
  {
    spMonitorManager.ptr_ = 0LL;
    cMonitors.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cMonitors);
    this->GetSite(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)&cMonitors);
    v5 = 2;
    v19 = 2;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    v6 = IUnknown_QueryService(
           cMonitors.ptr_,
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (void **)&spMonitorManager.ptr_) >= 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cMonitors);
    if ( v6 )
    {
      spMonitorArray.ptr_ = 0LL;
      ptr = spMonitorManager.ptr_;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spMonitorArray);
      if ( ptr->GetMonitorArray(ptr, &spMonitorArray.ptr_) >= 0
        && spMonitorManager.ptr_->GetCount(spMonitorManager.ptr_, (unsigned int *)&cMonitors) >= 0 )
      {
        for ( i = 0; i < LODWORD(cMonitors.ptr_); ++i )
        {
          spMonitor.ptr_ = 0LL;
          v9 = spMonitorArray.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
          if ( v9->GetAt(v9, i, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&spMonitor.ptr_) >= 0 )
          {
            spFullScreenPositioner.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenPositioner);
            if ( IUnknown_QueryService(
                   spMonitor.ptr_,
                   &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                   &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                   (void **)&spFullScreenPositioner.ptr_) >= 0 )
              spFullScreenPositioner.ptr_->HideFullScreenView(spFullScreenPositioner.ptr_);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenPositioner);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spMonitorArray);
    }
    spRealmActivationHistory.ptr_ = 0LL;
    if ( !v3 )
      goto LABEL_24;
    cMonitors.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cMonitors);
    this->GetSite(this, &GUID_00000000_0000_0000_c000_000000000046, (void **)&cMonitors);
    v5 = 11;
    v19 = 11;
    v10 = spRealmActivationHistory.ptr_;
    if ( spRealmActivationHistory.ptr_ )
    {
      spRealmActivationHistory.ptr_ = 0LL;
      v10->Release(v10);
    }
    v11 = 1;
    if ( IUnknown_QueryService(
           cMonitors.ptr_,
           &IID_IRealmActivationHistory,
           &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
           (void **)&spRealmActivationHistory.ptr_) < 0 )
LABEL_24:
      v11 = 0;
    if ( (v5 & 1) != 0 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cMonitors);
    if ( v11 )
      spRealmActivationHistory.ptr_->SetActiveApp(spRealmActivationHistory.ptr_, IAR_DESKTOP);
    v12 = spRealmActivationHistory.ptr_;
    if ( spRealmActivationHistory.ptr_ )
    {
      spRealmActivationHistory.ptr_ = 0LL;
      v12->Release(v12);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
  }
}
