/*
 * XREFs of ?StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0K@Z @ 0x18035AA64
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18035D1EC (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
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

void __fastcall ProjectionManagerTelemetry::_DoStopProjectingActivity::StartActivity(
        ProjectionManagerTelemetry::_DoStopProjectingActivity *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        int a4)
{
  __int64 v8; // rcx
  _QWORD *v9; // rax
  const struct _TlgProvider_t *v10; // rsi
  int v11; // ebx
  const WCHAR *v12; // rdx
  const GUID *v13; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-59h] BYREF
  struct IImmersiveApplication *v15; // [rsp+40h] [rbp-51h] BYREF
  struct IImmersiveApplication *v16; // [rsp+48h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-39h] BYREF
  double *v18; // [rsp+78h] [rbp-19h]
  int v19; // [rsp+80h] [rbp-11h]
  int v20; // [rsp+84h] [rbp-Dh]
  DWORD *p_CurrentThreadId; // [rsp+88h] [rbp-9h]
  int v22; // [rsp+90h] [rbp-1h]
  int v23; // [rsp+94h] [rbp+3h]
  struct IImmersiveApplication **v24; // [rsp+98h] [rbp+7h]
  int v25; // [rsp+A0h] [rbp+Fh]
  int v26; // [rsp+A4h] [rbp+13h]
  struct IImmersiveApplication **v27; // [rsp+A8h] [rbp+17h]
  int v28; // [rsp+B0h] [rbp+1Fh]
  int v29; // [rsp+B4h] [rbp+23h]
  _BYTE v30[16]; // [rsp+B8h] [rbp+27h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v9 = wil::details::static_lazy<ProjectionManagerLogging>::get(
         v8,
         (void (__cdecl *)())lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
  v10 = (const struct _TlgProvider_t *)v9[1];
  if ( *(_DWORD *)v10 > 5u && TlgKeywordOn((TraceLoggingHProvider)v9[1], 0x200000000000uLL) )
  {
    v20 = 0;
    v18 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v19 = 8;
    v23 = 0;
    v26 = 0;
    v29 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v24 = &v15;
    v27 = &v16;
    v22 = 4;
    v15 = a2;
    v25 = 8;
    v16 = a3;
    v28 = 8;
    if ( a4 )
    {
      v11 = a4 - 1;
      if ( v11 )
      {
        if ( v11 == 1 )
          v12 = (const WCHAR *)L"PresenterClosed";
        else
          v12 = L"Unknown";
      }
      else
      {
        v12 = (const WCHAR *)L"ProjectedViewClosed";
      }
    }
    else
    {
      v12 = L"AppCallingAPI";
    }
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, v12);
    v13 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v10, &unk_180513FAE, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v13, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ProjectionManagerTelemetry::_DoStopProjectingActivity *)((char *)this + 8));
}
