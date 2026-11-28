/*
 * XREFs of ?StartActivity@SuspendComponent@CUITelemetry@@QEAAXKIE@Z @ 0x180019C20
 * Callers:
 *     ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x18000DED0 (-SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000E510 (-zInternalStart@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021338 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180057318 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CUITelemetry::SuspendComponent::StartActivity(
        CUITelemetry::SuspendComponent *this,
        int a2,
        int a3,
        unsigned __int8 a4)
{
  const struct _TlgProvider_t *v6; // rdi
  const GUID *v7; // rax
  void *v8; // r8
  BOOL fPending; // [rsp+38h] [rbp-49h] BYREF
  DWORD CurrentThreadId; // [rsp+3Ch] [rbp-45h] BYREF
  int v11; // [rsp+40h] [rbp-41h] BYREF
  LPVOID Context[2]; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v13[32]; // [rsp+58h] [rbp-29h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+78h] [rbp-9h]
  int v15; // [rsp+80h] [rbp-1h]
  int v16; // [rsp+84h] [rbp+3h]
  int *v17; // [rsp+88h] [rbp+7h]
  int v18; // [rsp+90h] [rbp+Fh]
  int v19; // [rsp+94h] [rbp+13h]
  int *v20; // [rsp+98h] [rbp+17h]
  int v21; // [rsp+A0h] [rbp+1Fh]
  int v22; // [rsp+A4h] [rbp+23h]
  int *v23; // [rsp+A8h] [rbp+27h]
  int v24; // [rsp+B0h] [rbp+2Fh]
  int v25; // [rsp+B4h] [rbp+33h]
  int v26; // [rsp+F0h] [rbp+6Fh] BYREF
  int v27; // [rsp+F8h] [rbp+77h] BYREF

  v27 = a3;
  v26 = a2;
  Context[1] = (LPVOID)-2LL;
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  Context[0] = 0LL;
  if ( InitOnceBeginInitialize(&`CUITelemetry::Instance'::`2'::wrapper, 0, &fPending, Context) && fPending )
  {
    Context[0] = qword_18055B090;
    qword_18055B090[0] = &TabletModeControllerTelemetry::`vftable';
    qword_18055B0A8 = (struct _TlgProvider_t *)&`CUITelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055B090, qword_18055B0A8, v8);
    InitOnceComplete(&`CUITelemetry::Instance'::`2'::wrapper, 0, qword_18055B090);
  }
  v6 = (const struct _TlgProvider_t *)*((_QWORD *)Context[0] + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v15 = 4;
    v16 = 0;
    v17 = &v26;
    v18 = 4;
    v19 = 0;
    v20 = &v27;
    v21 = 4;
    v22 = 0;
    v11 = a4;
    v23 = &v11;
    v24 = 4;
    v25 = 0;
    v7 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    TlgWrite(v6, &unk_1804874B7, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v7, 6u, (EVENT_DATA_DESCRIPTOR *)v13);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((CUITelemetry::SuspendComponent *)((char *)this + 8));
}
