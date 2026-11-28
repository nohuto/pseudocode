/*
 * XREFs of SwitchToModernApp @ 0x18040F12C
 * Callers:
 *     _lambda_4fe748c0b7effdfab1ec80b9bb321a83_::operator() @ 0x18040C9A0 (_lambda_4fe748c0b7effdfab1ec80b9bb321a83_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchToModernApp(const wchar_t *appUserModelID)
{
  int Instance; // eax
  unsigned int v3; // ebx
  IServiceProvider *ptr; // rbx
  HRESULT v5; // eax
  unsigned int v6; // edx
  SWITCH_TO_APP_OPTIONS switchOptions; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]
  Microsoft::WRL::ComPtr<ISwitchController> switchControllerService; // [rsp+78h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> immersiveShellServiceProvider; // [rsp+80h] [rbp+20h] BYREF

  immersiveShellServiceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&immersiveShellServiceProvider);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&immersiveShellServiceProvider.ptr_);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    switchControllerService.ptr_ = 0LL;
    ptr = immersiveShellServiceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&switchControllerService);
    v5 = ptr->QueryService(
           ptr,
           (const _GUID *)&SID_SwitchController,
           &GUID_53b23e1b_25e2_4886_9fb6_744b8f15571c,
           (void **)&switchControllerService.ptr_);
    v3 = v5;
    if ( v5 >= 0 )
    {
      CoAllowSetForegroundWindow(switchControllerService.ptr_, 0LL);
      memset_0(&switchOptions, 0, sizeof(switchOptions));
      switchOptions.placeModeOption = PMO_ALLOW;
      v5 = switchControllerService.ptr_->SwitchToAppByIdWithArguments(
             switchControllerService.ptr_,
             appUserModelID,
             0LL,
             appUserModelID,
             &switchOptions);
      v3 = v5;
      if ( v5 >= 0 )
      {
        v3 = 0;
        goto LABEL_9;
      }
      v6 = 51;
    }
    else
    {
      v6 = 47;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp", v5);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&switchControllerService);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x2Du,
    "shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
    Instance);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&immersiveShellServiceProvider);
  return v3;
}
