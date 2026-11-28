/*
 * XREFs of ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@KK@Z @ 0x1802D6C58
 * Callers:
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x1802D9A7C (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180006D20 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021338 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180057318 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoSwapDisplaysActivity::StartActivity(
        ProjectionManagerTelemetry::_DoSwapDisplaysActivity *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        char a5,
        char a6)
{
  void *v10; // r8
  const struct _TlgProvider_t *v11; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v13; // rax
  __int64 cData; // rdx
  BOOL fPending[2]; // [rsp+38h] [rbp-89h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-81h] BYREF
  struct IImmersiveApplication *v17; // [rsp+48h] [rbp-79h] BYREF
  struct IImmersiveApplication *v18; // [rsp+50h] [rbp-71h] BYREF
  struct IImmersiveMonitor *v19; // [rsp+58h] [rbp-69h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-59h] BYREF
  BOOL *v21; // [rsp+88h] [rbp-39h]
  int v22; // [rsp+90h] [rbp-31h]
  int v23; // [rsp+94h] [rbp-2Dh]
  struct IImmersiveApplication **v24; // [rsp+98h] [rbp-29h]
  int v25; // [rsp+A0h] [rbp-21h]
  int v26; // [rsp+A4h] [rbp-1Dh]
  struct IImmersiveApplication **v27; // [rsp+A8h] [rbp-19h]
  int v28; // [rsp+B0h] [rbp-11h]
  int v29; // [rsp+B4h] [rbp-Dh]
  struct IImmersiveMonitor **v30; // [rsp+B8h] [rbp-9h]
  int v31; // [rsp+C0h] [rbp-1h]
  int v32; // [rsp+C4h] [rbp+3h]
  char *v33; // [rsp+C8h] [rbp+7h]
  int v34; // [rsp+D0h] [rbp+Fh]
  int v35; // [rsp+D4h] [rbp+13h]
  char *v36; // [rsp+D8h] [rbp+17h]
  int v37; // [rsp+E0h] [rbp+1Fh]
  int v38; // [rsp+E4h] [rbp+23h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`ProjectionManagerLogging::Instance'::`2'::wrapper, 0, fPending, &Context)
    && fPending[0] )
  {
    Context = qword_18055ABF0;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055ABF0);
    qword_18055ABF0[0] = &ImmersiveIconsLogging::`vftable';
    qword_18055AC08 = (struct _TlgProvider_t *)&`ProjectionManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055ABF0, qword_18055AC08, v10);
    InitOnceComplete(&`ProjectionManagerLogging::Instance'::`2'::wrapper, 0, qword_18055ABF0);
  }
  v11 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v35 = 0;
    v38 = 0;
    fPending[1] = CurrentThreadId;
    v21 = &fPending[1];
    v24 = &v17;
    v27 = &v18;
    v30 = &v19;
    v33 = &a5;
    v36 = &a6;
    v22 = 4;
    v17 = a2;
    v25 = 8;
    v18 = a3;
    v28 = 8;
    v19 = a4;
    v31 = 8;
    v34 = 4;
    v37 = 4;
    v13 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v11, &unk_18049C0E8, (LPCGUID)(cData + *((_QWORD *)this + 6)), v13, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ProjectionManagerTelemetry::_DoSwapDisplaysActivity *)((char *)this + 8));
}
