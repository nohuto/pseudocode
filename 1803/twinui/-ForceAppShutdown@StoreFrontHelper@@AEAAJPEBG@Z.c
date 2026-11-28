/*
 * XREFs of ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z @ 0x18035FF1C
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x180360048 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180043A48 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180096140 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x180360848 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 */

__int64 __fastcall StoreFrontHelper::ForceAppShutdown(StoreFrontHelper *this, const unsigned __int16 *a2)
{
  __int64 *v3; // rax
  _QWORD *v4; // rbx
  __int64 v5; // rdi
  __int64 *v6; // rax
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF
  _QWORD *v10; // [rsp+68h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_PackageDebugSettings, 0LL, 1u, &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1, &ppv) >= 0
    && (*(int (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 56LL))(ppv, a2) >= 0 )
  {
    StoreFrontHelperTelemetry::TraceLoggingInfo("ForceAppShutdown - shut down via PDS: %ws", a2);
  }
  v10 = 0LL;
  v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPlmPackageServicing>>((__int64 *)&v10);
  if ( CoCreateInstance(
         &GUID_6b3b8d23_fa8d_40b9_8dbd_b950333e2c52,
         0LL,
         0x15u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         (LPVOID *)v3) >= 0 )
  {
    v4 = v10;
    v9 = 0LL;
    v5 = *v10;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPlmPackageServicing>>(&v9);
    if ( (*(int (__fastcall **)(_QWORD *, SID *, GUID *, __int64 *))(v5 + 24))(
           v4,
           &SID_CentennialLifetimeManager,
           &GUID_36c8be08_bca4_4431_b5c0_b07bc0baf3c8,
           v6) >= 0
      && (*(int (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v9 + 40LL))(v9, a2) >= 0 )
    {
      StoreFrontHelperTelemetry::TraceLoggingInfo("ForceAppShutdown - shut down via CLM: %ws", a2);
    }
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v9);
  }
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
