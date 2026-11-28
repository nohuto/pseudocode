/*
 * XREFs of ?RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier@@@Z @ 0x180469C08
 * Callers:
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivacyUIController@@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Z @ 0x18046246C (--$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?_SubscribeToCameraStateChanges@CPrivacyUIController@@AEAAJXZ @ 0x18046AB10 (-_SubscribeToCameraStateChanges@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_SubscribeToLauncherVsibilityChanges@CPrivacyUIController@@AEAAJXZ @ 0x18046ABA4 (-_SubscribeToLauncherVsibilityChanges@CPrivacyUIController@@AEAAJXZ.c)
 */

__int64 __fastcall CPrivacyUIController::RuntimeClassInitialize(
        CPrivacyUIController *this,
        HWND__ *hwndHost,
        ILockScreenAppRunningNotifier *pLockScreenAppRunningNotifier)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  int Error; // eax
  HRESULT v7; // ebx
  HRESULT Instance; // eax
  IServiceProvider *ptr; // rdi
  IServiceProvider *v10; // rdi
  IServiceProvider *v11; // rdi
  IServiceProvider *v12; // rdi
  IImmersiveLauncher *v13; // rcx
  Microsoft::WRL::ComPtr<IServiceProvider> spShellServiceProvider; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      WPP_5118353196d9333f8bea7035656e2482_Traceguids,
      pLockScreenAppRunningNotifier != 0LL);
  }
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)lambda_cadedee03621c15a945a67d1915c3e4c_::_lambda_invoker_cdecl_,
                      this,
                      0LL);
  this->_ptpTimer = ThreadpoolTimer;
  if ( ThreadpoolTimer || (Error = ResultFromKnownLastError(), v7 = Error, Error >= 0) )
  {
    spShellServiceProvider.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellServiceProvider);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 4u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&spShellServiceProvider.ptr_);
    v7 = Instance;
    if ( Instance >= 0 )
    {
      ptr = spShellServiceProvider.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spImmAppsService);
      v7 = ptr->QueryService(
             ptr,
             (const _GUID *)&SID_ImmersiveApplicationArrayService,
             &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
             (void **)&this->_spImmAppsService.ptr_);
      if ( v7 >= 0 )
      {
        v10 = spShellServiceProvider.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spIAMService);
        v7 = v10->QueryService(
               v10,
               &IID_IImmersiveApplicationNotificationService,
               &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
               (void **)&this->_spIAMService.ptr_);
        if ( v7 >= 0 )
        {
          v11 = spShellServiceProvider.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spDesktopVisibilityService);
          v7 = v11->QueryService(
                 v11,
                 (const _GUID *)&SID_GlobalDesktopVisibilityService,
                 &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
                 (void **)&this->_spDesktopVisibilityService.ptr_);
          if ( v7 >= 0 )
          {
            v12 = spShellServiceProvider.ptr_;
            v13 = this->_spLauncher.ptr_;
            if ( v13 )
            {
              this->_spLauncher.ptr_ = 0LL;
              v13->Release(v13);
            }
            v7 = v12->QueryService(
                   v12,
                   (const _GUID *)&SID_ImmersiveLauncher,
                   &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                   (void **)&this->_spLauncher.ptr_);
            if ( v7 >= 0 )
            {
              v7 = CPrivacyUIController::_SubscribeToLauncherVsibilityChanges(this);
              if ( v7 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spBackgroundTaskCapability);
                v7 = CoCreateInstance(
                       &CLSID_BackgroundTaskCapability,
                       0LL,
                       1u,
                       &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
                       (LPVOID *)&this->_spBackgroundTaskCapability.ptr_);
                if ( v7 >= 0 )
                {
                  this->_hwndHost = hwndHost;
                  v7 = CPrivacyUIController::_SubscribeToCameraStateChanges(this);
                }
              }
            }
          }
        }
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, WPP_5118353196d9333f8bea7035656e2482_Traceguids, Instance);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellServiceProvider);
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, WPP_5118353196d9333f8bea7035656e2482_Traceguids, Error);
  }
  return (unsigned int)v7;
}
