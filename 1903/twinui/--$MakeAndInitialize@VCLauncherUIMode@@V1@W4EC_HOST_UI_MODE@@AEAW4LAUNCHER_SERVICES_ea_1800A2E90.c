/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1800A2E90
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1800A2E50 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@De.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@@@Z @ 0x18000BC7C (-Attach@-$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x1800A2F3C (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
        CLauncherUIMode **result,
        EC_HOST_UI_MODE *<args_0>,
        LAUNCHER_SERVICES_OPTIONS *<args_1>)
{
  unsigned int v5; // edi
  CLauncherUIMode *v7; // rax
  CLaunchToMonitor *v8; // rax
  LAUNCHER_SERVICES_OPTIONS v9; // edx
  CLauncherUIMode *ptr; // rbx
  Microsoft::WRL::ComPtr<CLauncherUIMode> object; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  *result = 0LL;
  v7 = (CLauncherUIMode *)operator new(0xF0uLL, &std::nothrow);
  if ( v7 )
  {
    CLauncherUIMode::CLauncherUIMode(v7);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CTargetViewSizePreference>::Attach((Microsoft::WRL::ComPtr<CLaunchToMonitor> *)&object, v8);
    v9 = *<args_1>;
    ptr = object.ptr_;
    object.ptr_->_hostUIMode = *<args_0>;
    ptr->_options = v9;
    ptr->AddRef(ptr);
    *result = ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
