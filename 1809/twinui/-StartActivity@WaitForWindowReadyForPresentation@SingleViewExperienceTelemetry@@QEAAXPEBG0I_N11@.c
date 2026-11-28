/*
 * XREFs of ?StartActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0I_N11@Z @ 0x18020E998
 * Callers:
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1802106C0 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18004649C (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?zInternalStart@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180046620 (-zInternalStart@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048758 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800A6578 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 */

void __fastcall SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::StartActivity(
        SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *this,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        bool a5,
        bool a6,
        bool a7)
{
  __int64 v10; // rcx
  _QWORD *v11; // rax
  const struct _TlgProvider_t *v12; // rdi
  int v13; // r10d
  const GUID *v14; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-91h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-81h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-61h]
  int v18; // [rsp+68h] [rbp-59h]
  int v19; // [rsp+6Ch] [rbp-55h]
  _BYTE v20[16]; // [rsp+70h] [rbp-51h] BYREF
  _BYTE v21[16]; // [rsp+80h] [rbp-41h] BYREF
  int *v22; // [rsp+90h] [rbp-31h]
  int v23; // [rsp+98h] [rbp-29h]
  int v24; // [rsp+9Ch] [rbp-25h]
  bool *v25; // [rsp+A0h] [rbp-21h]
  int v26; // [rsp+A8h] [rbp-19h]
  int v27; // [rsp+ACh] [rbp-15h]
  bool *v28; // [rsp+B0h] [rbp-11h]
  int v29; // [rsp+B8h] [rbp-9h]
  int v30; // [rsp+BCh] [rbp-5h]
  bool *v31; // [rsp+C0h] [rbp-1h]
  int v32; // [rsp+C8h] [rbp+7h]
  int v33; // [rsp+CCh] [rbp+Bh]
  int v34; // [rsp+128h] [rbp+67h] BYREF

  v34 = a4;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v11 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
          v10,
          (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  v12 = (const struct _TlgProvider_t *)v11[1];
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn((TraceLoggingHProvider)v11[1], 0x200000000000uLL) )
  {
    v19 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v18 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, a3);
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v33 = 0;
    v25 = &a5;
    v28 = &a6;
    v22 = &v34;
    v31 = &a7;
    v23 = v13;
    v26 = v13 - 3;
    v29 = v13 - 3;
    v32 = v13 - 3;
    v14 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v12, &unk_1804E13E2, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v14, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)((char *)this + 8));
}
