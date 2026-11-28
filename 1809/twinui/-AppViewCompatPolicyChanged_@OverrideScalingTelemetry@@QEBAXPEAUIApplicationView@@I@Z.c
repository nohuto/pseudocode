/*
 * XREFs of ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z @ 0x1802E9D14
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180083A60 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ?get@?$static_lazy@VOverrideScalingLogging@@@details@wil@@QEAAPEAVOverrideScalingLogging@@P6AXXZ@Z @ 0x18000AB10 (-get@-$static_lazy@VOverrideScalingLogging@@@details@wil@@QEAAPEAVOverrideScalingLogging@@P6AXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180043DEC (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18009BE04 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall OverrideScalingTelemetry::AppViewCompatPolicyChanged_(
        OverrideScalingTelemetry *this,
        struct IApplicationView *a2,
        int a3)
{
  wil::TraceLoggingProvider *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  const struct _TlgProvider_t *v7; // rbx
  const unsigned __int16 *v8; // rdx
  const WCHAR *v9; // rcx
  const WCHAR *v10; // rax
  LPCWSTR pszPath; // [rsp+30h] [rbp-19h] BYREF
  __int64 v12; // [rsp+38h] [rbp-11h]
  __int64 v13; // [rsp+40h] [rbp-9h]
  _BYTE pData[32]; // [rsp+50h] [rbp+7h] BYREF
  _BYTE v15[16]; // [rsp+70h] [rbp+27h] BYREF
  int *v16; // [rsp+80h] [rbp+37h]
  int v17; // [rsp+88h] [rbp+3Fh]
  int v18; // [rsp+8Ch] [rbp+43h]
  int v19; // [rsp+C0h] [rbp+77h] BYREF

  v19 = a3;
  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<OverrideScalingLogging>::get(
                                      (__int64)this,
                                      (void (__cdecl *)())lambda_9bfd2660e85279f4ad4f192c6a195cd6_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, 0) )
  {
    pszPath = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v12 = -1LL;
    v13 = -1LL;
    (*(void (__fastcall **)(struct IApplicationView *, LPCWSTR *))(*(_QWORD *)a2 + 136LL))(a2, &pszPath);
    v6 = wil::details::static_lazy<OverrideScalingLogging>::get(
           v5,
           (void (__cdecl *)())lambda_9bfd2660e85279f4ad4f192c6a195cd6_::_lambda_invoker_cdecl_);
    v7 = (const struct _TlgProvider_t *)v6[1];
    if ( *(_DWORD *)v7 > 5u && TlgKeywordOn((TraceLoggingHProvider)v6[1], 0x400000000000uLL) )
    {
      v9 = (const WCHAR *)&word_1804A8493[1];
      if ( pszPath )
        v9 = pszPath;
      v10 = (const WCHAR *)SQM::CensorAppID(v9, v8);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v10);
      v18 = 0;
      v16 = &v19;
      v17 = 4;
      TlgWrite(v7, &unk_1804F1708, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
}
