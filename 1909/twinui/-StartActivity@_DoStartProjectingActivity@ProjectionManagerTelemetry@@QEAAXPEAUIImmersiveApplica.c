/*
 * XREFs of ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x18035A8D8
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18035C898 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000706C (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6AXXZ@Z @ 0x180018458 (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F800 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B9D44 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity(
        ProjectionManagerTelemetry::_DoStartProjectingActivity *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        LPCWSTR pwsz,
        char a6,
        char a7)
{
  __int64 v11; // rcx
  _QWORD *v12; // rax
  const struct _TlgProvider_t *v13; // rdi
  const GUID *v14; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-B1h] BYREF
  struct IImmersiveApplication *v16; // [rsp+38h] [rbp-A9h] BYREF
  struct IImmersiveApplication *v17; // [rsp+40h] [rbp-A1h] BYREF
  struct IImmersiveMonitor *v18; // [rsp+48h] [rbp-99h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-91h] BYREF
  double *v20; // [rsp+70h] [rbp-71h]
  int v21; // [rsp+78h] [rbp-69h]
  int v22; // [rsp+7Ch] [rbp-65h]
  DWORD *p_CurrentThreadId; // [rsp+80h] [rbp-61h]
  __int64 v24; // [rsp+88h] [rbp-59h]
  struct IImmersiveApplication **v25; // [rsp+90h] [rbp-51h]
  __int64 v26; // [rsp+98h] [rbp-49h]
  struct IImmersiveApplication **v27; // [rsp+A0h] [rbp-41h]
  __int64 v28; // [rsp+A8h] [rbp-39h]
  struct IImmersiveMonitor **v29; // [rsp+B0h] [rbp-31h]
  __int64 v30; // [rsp+B8h] [rbp-29h]
  _BYTE v31[16]; // [rsp+C0h] [rbp-21h] BYREF
  char *v32; // [rsp+D0h] [rbp-11h]
  __int64 v33; // [rsp+D8h] [rbp-9h]
  char *v34; // [rsp+E0h] [rbp-1h]
  __int64 v35; // [rsp+E8h] [rbp+7h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v12 = wil::details::static_lazy<ProjectionManagerLogging>::get(
          v11,
          (void (__cdecl *)())lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
  v13 = (const struct _TlgProvider_t *)v12[1];
  if ( *(_DWORD *)v13 > 5u && TlgKeywordOn((TraceLoggingHProvider)v12[1], 0x200000000000uLL) )
  {
    v22 = 0;
    v20 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v21 = 8;
    v24 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v16 = a2;
    p_CurrentThreadId = &CurrentThreadId;
    v25 = &v16;
    v27 = &v17;
    v29 = &v18;
    v26 = 8LL;
    v17 = a3;
    v28 = 8LL;
    v18 = a4;
    v30 = 8LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, pwsz);
    v33 = 4LL;
    v34 = &a7;
    v32 = &a6;
    v35 = 4LL;
    v14 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v13, &unk_18051411D, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v14, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ProjectionManagerTelemetry::_DoStartProjectingActivity *)((char *)this + 8));
}
