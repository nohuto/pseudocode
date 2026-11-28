/*
 * XREFs of ?StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@W4CompactOverlayEnterStyle@2@@Z @ 0x18017DB9C
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18003FC40 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048758 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004E358 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18004E5FC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800A6578 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall OverlayModeTelemetry::EnterCompactOverlayModeForView::StartActivity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  int v5; // ebx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  const struct _TlgProvider_t *v10; // rsi
  int v11; // r10d
  const GUID *v12; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-99h] BYREF
  int v14; // [rsp+3Ch] [rbp-95h] BYREF
  int v15; // [rsp+40h] [rbp-91h] BYREF
  int v16; // [rsp+44h] [rbp-8Dh] BYREF
  LPCWSTR pwsz; // [rsp+48h] [rbp-89h] BYREF
  __int64 v18; // [rsp+50h] [rbp-81h]
  __int64 v19; // [rsp+58h] [rbp-79h]
  __int64 v20; // [rsp+60h] [rbp-71h]
  _QWORD v21[2]; // [rsp+68h] [rbp-69h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp-59h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+98h] [rbp-39h]
  int v24; // [rsp+A0h] [rbp-31h]
  int v25; // [rsp+A4h] [rbp-2Dh]
  _BYTE v26[16]; // [rsp+A8h] [rbp-29h] BYREF
  int *v27; // [rsp+B8h] [rbp-19h]
  int v28; // [rsp+C0h] [rbp-11h]
  int v29; // [rsp+C4h] [rbp-Dh]
  int *v30; // [rsp+C8h] [rbp-9h]
  int v31; // [rsp+D0h] [rbp-1h]
  int v32; // [rsp+D4h] [rbp+3h]
  int *v33; // [rsp+D8h] [rbp+7h]
  int v34; // [rsp+E0h] [rbp+Fh]
  int v35; // [rsp+E4h] [rbp+13h]
  _QWORD *v36; // [rsp+E8h] [rbp+17h]
  int v37; // [rsp+F0h] [rbp+1Fh]
  int v38; // [rsp+F4h] [rbp+23h]

  v21[1] = -2LL;
  v5 = a3;
  v20 = a3;
  pwsz = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
  v18 = -1LL;
  v19 = -1LL;
  if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)a2 + 136LL))(a2, &pwsz) >= 0 )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
    v9 = wil::details::static_lazy<WindowManagementLogging>::get(
           v8,
           lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    v10 = (const struct _TlgProvider_t *)v9[1];
    if ( *(_DWORD *)v10 > 5u && TlgKeywordOn((TraceLoggingHProvider)v9[1], 0x400000000000uLL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v24 = 4;
      v25 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, pwsz);
      v14 = v5;
      v27 = &v14;
      v28 = v11;
      v29 = 0;
      v15 = HIDWORD(v20);
      v30 = &v15;
      v31 = v11;
      v32 = 0;
      v16 = a4;
      v33 = &v16;
      v34 = v11;
      v35 = 0;
      v21[0] = a2;
      v36 = v21;
      v37 = 8;
      v38 = 0;
      v12 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
      TlgWrite(v10, &unk_1804DD8FF, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v12, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( !*(_DWORD *)(a1 + 32) )
      wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
}
