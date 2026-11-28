/*
 * XREFs of ?StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z @ 0x1803B2B7C
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x1803B24F0 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180018820 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800188A0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F800 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B9D44 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?CensorAppIdAnyPath@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z @ 0x1800C261C (-CensorAppIdAnyPath@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180198AF0 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 *     ?IsEnabled@WindowManagementLogging@@SA_NE_K@Z @ 0x1803B2AD0 (-IsEnabled@WindowManagementLogging@@SA_NE_K@Z.c)
 */

void __fastcall BackTelemetry::HandlingInvocation::StartActivity(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  void (__cdecl *v8)(); // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  const struct _TlgProvider_t *v11; // rdi
  DWORD CurrentThreadId; // eax
  const WCHAR *v13; // rcx
  const WCHAR *v14; // rax
  const GUID *v15; // rax
  DWORD v16; // [rsp+30h] [rbp-79h] BYREF
  int v17; // [rsp+34h] [rbp-75h] BYREF
  int v18; // [rsp+38h] [rbp-71h] BYREF
  int v19; // [rsp+3Ch] [rbp-6Dh] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-69h] BYREF
  __int64 v21; // [rsp+48h] [rbp-61h]
  __int64 v22; // [rsp+50h] [rbp-59h]
  char pData[32]; // [rsp+60h] [rbp-49h] BYREF
  double *v24; // [rsp+80h] [rbp-29h]
  int v25; // [rsp+88h] [rbp-21h]
  int v26; // [rsp+8Ch] [rbp-1Dh]
  DWORD *v27; // [rsp+90h] [rbp-19h]
  int v28; // [rsp+98h] [rbp-11h]
  int v29; // [rsp+9Ch] [rbp-Dh]
  int *v30; // [rsp+A0h] [rbp-9h]
  int v31; // [rsp+A8h] [rbp-1h]
  int v32; // [rsp+ACh] [rbp+3h]
  char v33[16]; // [rsp+B0h] [rbp+7h] BYREF
  int *v34; // [rsp+C0h] [rbp+17h]
  int v35; // [rsp+C8h] [rbp+1Fh]
  int v36; // [rsp+CCh] [rbp+23h]
  int *v37; // [rsp+D0h] [rbp+27h]
  int v38; // [rsp+D8h] [rbp+2Fh]
  int v39; // [rsp+DCh] [rbp+33h]

  if ( WindowManagementLogging::IsEnabled() )
  {
    pszPath = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    if ( a3 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v21 = -1LL;
      v22 = -1LL;
      (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)a3 + 136LL))(a3, &pszPath);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
    v8 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
    v10 = wil::details::static_lazy<WindowManagementLogging>::get(v9, v8);
    v11 = (const struct _TlgProvider_t *)v10[1];
    if ( *(_DWORD *)v11 > 5u && TlgKeywordOn((TraceLoggingHProvider)v10[1], 0x400000000000uLL) )
    {
      v26 = 0;
      v24 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v25 = 8;
      CurrentThreadId = GetCurrentThreadId();
      v29 = 0;
      v13 = &pszDefault;
      v32 = 0;
      v16 = CurrentThreadId;
      v27 = &v16;
      v30 = &v17;
      v28 = 4;
      v17 = a2;
      if ( pszPath )
        v13 = pszPath;
      v31 = 4;
      v14 = (const WCHAR *)LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath(v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, v14);
      v36 = 0;
      v34 = &v18;
      v37 = &v19;
      v18 = a4 & 3;
      v39 = 0;
      v35 = 4;
      v19 = (a4 >> 2) & 1;
      v38 = 4;
      v15 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
      TlgWrite(v11, &unk_180516B3E, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v15, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( !*(_DWORD *)(a1 + 32) )
      wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
}
