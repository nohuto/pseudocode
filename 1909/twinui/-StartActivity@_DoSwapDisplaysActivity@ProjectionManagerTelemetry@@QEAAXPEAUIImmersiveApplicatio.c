/*
 * XREFs of ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@KK@Z @ 0x18035ABE8
 * Callers:
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x18035D4E8 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000706C (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6AXXZ@Z @ 0x180018458 (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F800 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B9D44 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoSwapDisplaysActivity::StartActivity(
        ProjectionManagerTelemetry::_DoSwapDisplaysActivity *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        char a5,
        char a6)
{
  __int64 v10; // rcx
  _QWORD *v11; // rax
  const struct _TlgProvider_t *v12; // rdi
  const GUID *v13; // rax
  __int64 v14; // [rsp+38h] [rbp-89h] BYREF
  struct IImmersiveApplication *v15; // [rsp+40h] [rbp-81h] BYREF
  struct IImmersiveApplication *v16; // [rsp+48h] [rbp-79h] BYREF
  struct IImmersiveMonitor *v17; // [rsp+50h] [rbp-71h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-69h] BYREF
  double *v19; // [rsp+78h] [rbp-49h]
  int v20; // [rsp+80h] [rbp-41h]
  int v21; // [rsp+84h] [rbp-3Dh]
  __int64 *v22; // [rsp+88h] [rbp-39h]
  int v23; // [rsp+90h] [rbp-31h]
  int v24; // [rsp+94h] [rbp-2Dh]
  struct IImmersiveApplication **v25; // [rsp+98h] [rbp-29h]
  int v26; // [rsp+A0h] [rbp-21h]
  int v27; // [rsp+A4h] [rbp-1Dh]
  struct IImmersiveApplication **v28; // [rsp+A8h] [rbp-19h]
  int v29; // [rsp+B0h] [rbp-11h]
  int v30; // [rsp+B4h] [rbp-Dh]
  struct IImmersiveMonitor **v31; // [rsp+B8h] [rbp-9h]
  int v32; // [rsp+C0h] [rbp-1h]
  int v33; // [rsp+C4h] [rbp+3h]
  char *v34; // [rsp+C8h] [rbp+7h]
  int v35; // [rsp+D0h] [rbp+Fh]
  int v36; // [rsp+D4h] [rbp+13h]
  char *v37; // [rsp+D8h] [rbp+17h]
  int v38; // [rsp+E0h] [rbp+1Fh]
  int v39; // [rsp+E4h] [rbp+23h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v11 = wil::details::static_lazy<ProjectionManagerLogging>::get(
          v10,
          (void (__cdecl *)())lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
  v12 = (const struct _TlgProvider_t *)v11[1];
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn((TraceLoggingHProvider)v11[1], 0x200000000000uLL) )
  {
    v21 = 0;
    v19 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v20 = 8;
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v33 = 0;
    v36 = 0;
    v39 = 0;
    LODWORD(v14) = GetCurrentThreadId();
    v22 = &v14;
    v25 = &v15;
    v28 = &v16;
    v31 = &v17;
    v34 = &a5;
    v37 = &a6;
    v23 = 4;
    v15 = a2;
    v26 = 8;
    v16 = a3;
    v29 = 8;
    v17 = a4;
    v32 = 8;
    v35 = 4;
    v38 = 4;
    v13 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v12, &unk_180513F1E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v13, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ProjectionManagerTelemetry::_DoSwapDisplaysActivity *)((char *)this + 8));
}
