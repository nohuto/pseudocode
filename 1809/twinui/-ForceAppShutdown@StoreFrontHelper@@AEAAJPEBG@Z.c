/*
 * XREFs of ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z @ 0x1803C4BD4
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803C4D10 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18004E6B0 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StoreFrontHelper::ForceAppShutdown(StoreFrontHelper *this, const unsigned __int16 *a2)
{
  LPVOID v3; // rbx
  StoreFrontHelper *v5; // [rsp+50h] [rbp+20h] BYREF
  LPVOID v6; // [rsp+60h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+38h] BYREF

  v5 = this;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_PackageDebugSettings, 0LL, 1u, &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1, &ppv) >= 0
    && (*(int (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 56LL))(ppv, a2) >= 0 )
  {
    StoreFrontHelperTelemetry::TraceLoggingInfo("ForceAppShutdown - shut down via PDS: %ws", a2);
  }
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v6);
  if ( CoCreateInstance(
         &GUID_6b3b8d23_fa8d_40b9_8dbd_b950333e2c52,
         0LL,
         0x15u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &v6) >= 0 )
  {
    v5 = 0LL;
    v3 = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
    if ( (*(int (__fastcall **)(LPVOID, SID *, GUID *, StoreFrontHelper **))(*(_QWORD *)v3 + 24LL))(
           v3,
           &SID_CentennialLifetimeManager,
           &GUID_36c8be08_bca4_4431_b5c0_b07bc0baf3c8,
           &v5) >= 0
      && (*(int (__fastcall **)(StoreFrontHelper *, const unsigned __int16 *))(*(_QWORD *)v5 + 40LL))(v5, a2) >= 0 )
    {
      StoreFrontHelperTelemetry::TraceLoggingInfo("ForceAppShutdown - shut down via CLM: %ws", a2);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
