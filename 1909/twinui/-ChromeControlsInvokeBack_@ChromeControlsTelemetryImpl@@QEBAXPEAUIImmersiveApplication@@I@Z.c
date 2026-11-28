/*
 * XREFs of ?ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@I@Z @ 0x180441608
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke @ 0x180195A40 (CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___--Invoke.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800188A0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180198AF0 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall ChromeControlsTelemetryImpl::ChromeControlsInvokeBack_(
        ChromeControlsTelemetryImpl *this,
        struct IImmersiveApplication *a2,
        int a3)
{
  void (__cdecl *v4)(); // rax
  __int64 v5; // rcx
  _QWORD *v6; // rax
  TraceLoggingHProvider v7; // r10
  LPCWSTR pwsz; // [rsp+30h] [rbp-19h] BYREF
  __int64 v9; // [rsp+38h] [rbp-11h]
  __int64 v10; // [rsp+40h] [rbp-9h]
  _BYTE pData[32]; // [rsp+50h] [rbp+7h] BYREF
  _BYTE v12[16]; // [rsp+70h] [rbp+27h] BYREF
  int *v13; // [rsp+80h] [rbp+37h]
  int v14; // [rsp+88h] [rbp+3Fh]
  int v15; // [rsp+8Ch] [rbp+43h]
  int v16; // [rsp+C0h] [rbp+77h] BYREF

  v16 = a3;
  pwsz = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
  v9 = -1LL;
  v10 = -1LL;
  if ( (*(int (__fastcall **)(struct IImmersiveApplication *, LPCWSTR *))(*(_QWORD *)a2 + 32LL))(a2, &pwsz) >= 0 )
  {
    v4 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
    v6 = wil::details::static_lazy<WindowManagementLogging>::get(v5, v4);
    if ( *(_DWORD *)v6[1] > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)v6[1], 0x400000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, pwsz);
        v15 = 0;
        v13 = &v16;
        v14 = 4;
        TlgWrite(v7, &unk_18051BB6E, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
}
