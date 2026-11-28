/*
 * XREFs of ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x1802D6880
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1802D8F24 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180006D20 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021338 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180057318 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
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
  void *v11; // r8
  const struct _TlgProvider_t *v12; // rdi
  DWORD CurrentThreadId; // eax
  int v14; // r10d
  const GUID *v15; // rax
  __int64 v16; // r11
  BOOL fPending; // [rsp+30h] [rbp-B1h] BYREF
  DWORD v18; // [rsp+34h] [rbp-ADh] BYREF
  LPVOID Context; // [rsp+38h] [rbp-A9h] BYREF
  struct IImmersiveApplication *v20; // [rsp+40h] [rbp-A1h] BYREF
  struct IImmersiveApplication *v21; // [rsp+48h] [rbp-99h] BYREF
  struct IImmersiveMonitor *v22; // [rsp+50h] [rbp-91h] BYREF
  char pData[32]; // [rsp+60h] [rbp-81h] BYREF
  DWORD *v24; // [rsp+80h] [rbp-61h]
  int v25; // [rsp+88h] [rbp-59h]
  int v26; // [rsp+8Ch] [rbp-55h]
  struct IImmersiveApplication **v27; // [rsp+90h] [rbp-51h]
  int v28; // [rsp+98h] [rbp-49h]
  int v29; // [rsp+9Ch] [rbp-45h]
  struct IImmersiveApplication **v30; // [rsp+A0h] [rbp-41h]
  int v31; // [rsp+A8h] [rbp-39h]
  int v32; // [rsp+ACh] [rbp-35h]
  struct IImmersiveMonitor **v33; // [rsp+B0h] [rbp-31h]
  int v34; // [rsp+B8h] [rbp-29h]
  int v35; // [rsp+BCh] [rbp-25h]
  char v36[16]; // [rsp+C0h] [rbp-21h] BYREF
  char *v37; // [rsp+D0h] [rbp-11h]
  int v38; // [rsp+D8h] [rbp-9h]
  int v39; // [rsp+DCh] [rbp-5h]
  char *v40; // [rsp+E0h] [rbp-1h]
  int v41; // [rsp+E8h] [rbp+7h]
  int v42; // [rsp+ECh] [rbp+Bh]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`ProjectionManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = qword_18055ABF0;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055ABF0);
    qword_18055ABF0[0] = &ImmersiveIconsLogging::`vftable';
    qword_18055AC08 = (struct _TlgProvider_t *)&`ProjectionManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055ABF0, qword_18055AC08, v11);
    InitOnceComplete(&`ProjectionManagerLogging::Instance'::`2'::wrapper, 0, qword_18055ABF0);
  }
  v12 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v26 = 0;
    v29 = 0;
    v32 = 0;
    v35 = 0;
    v18 = CurrentThreadId;
    v24 = &v18;
    v25 = 4;
    v27 = &v20;
    v30 = &v21;
    v33 = &v22;
    v20 = a2;
    v28 = 8;
    v21 = a3;
    v31 = 8;
    v22 = a4;
    v34 = 8;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, pwsz);
    v39 = 0;
    v42 = 0;
    v40 = &a7;
    v37 = &a6;
    v38 = v14;
    v41 = v14;
    v15 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v12, &unk_18049C052, (LPCGUID)(v16 + *((_QWORD *)this + 6)), v15, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ProjectionManagerTelemetry::_DoStartProjectingActivity *)((char *)this + 8));
}
