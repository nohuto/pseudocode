/*
 * XREFs of ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z @ 0x1803E5714
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803E5850 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18008DB10 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StoreFrontHelper::ForceAppShutdown(StoreFrontHelper *this, const wchar_t *packageFullName)
{
  IServiceProvider *ptr; // rbx
  Microsoft::WRL::ComPtr<IPlmPackageServicing> clmServicing; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IPackageDebugSettings> pPkgDebugSettings; // [rsp+68h] [rbp+38h] BYREF

  clmServicing.ptr_ = (IPlmPackageServicing *)this;
  pPkgDebugSettings.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pPkgDebugSettings);
  if ( CoCreateInstance(
         &CLSID_PackageDebugSettings,
         0LL,
         1u,
         &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1,
         (LPVOID *)&pPkgDebugSettings.ptr_) >= 0
    && pPkgDebugSettings.ptr_->TerminateAllProcesses(pPkgDebugSettings.ptr_, packageFullName) >= 0 )
  {
    StoreFrontHelperTelemetry::TraceLoggingInfo(
      (wil::details::static_lazy<StoreFrontHelperTelemetry> *)"ForceAppShutdown - shut down via PDS: %ws",
      packageFullName);
  }
  serviceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
  if ( CoCreateInstance(
         &GUID_6b3b8d23_fa8d_40b9_8dbd_b950333e2c52,
         0LL,
         0x15u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         (LPVOID *)&serviceProvider.ptr_) >= 0 )
  {
    clmServicing.ptr_ = 0LL;
    ptr = serviceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clmServicing);
    if ( ptr->QueryService(
           ptr,
           (const _GUID *)&SID_CentennialLifetimeManager,
           &GUID_36c8be08_bca4_4431_b5c0_b07bc0baf3c8,
           (void **)&clmServicing.ptr_) >= 0
      && clmServicing.ptr_->AllowUninstall(clmServicing.ptr_, packageFullName) >= 0 )
    {
      StoreFrontHelperTelemetry::TraceLoggingInfo(
        (wil::details::static_lazy<StoreFrontHelperTelemetry> *)"ForceAppShutdown - shut down via CLM: %ws",
        packageFullName);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clmServicing);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pPkgDebugSettings);
  return 0LL;
}
