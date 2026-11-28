/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x180193F60
 * Callers:
 *     _lambda_61f6224c0980ca8388a5a985b192704f_::operator() @ 0x180194228 (_lambda_61f6224c0980ca8388a5a985b192704f_--operator().c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x180267BD8 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x180459828 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@@@Z @ 0x18000BC7C (-Attach@-$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x1800A2F3C (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
        CLauncherUIMode **result,
        EC_HOST_UI_MODE *<args_0>)
{
  unsigned int v4; // edi
  CLauncherUIMode *v5; // rax
  CLaunchToMonitor *v6; // rax
  EC_HOST_UI_MODE v7; // ecx
  CLauncherUIMode *ptr; // rbx
  Microsoft::WRL::ComPtr<CLauncherUIMode> object; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *result = 0LL;
  v5 = (CLauncherUIMode *)operator new(0xF0uLL, &std::nothrow);
  if ( v5 )
  {
    CLauncherUIMode::CLauncherUIMode(v5);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CTargetViewSizePreference>::Attach((Microsoft::WRL::ComPtr<CLaunchToMonitor> *)&object, v6);
    v7 = *<args_0>;
    ptr = object.ptr_;
    object.ptr_->_hostUIMode = v7;
    ptr->_options = LSO_NONE;
    ptr->AddRef(ptr);
    *result = ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
