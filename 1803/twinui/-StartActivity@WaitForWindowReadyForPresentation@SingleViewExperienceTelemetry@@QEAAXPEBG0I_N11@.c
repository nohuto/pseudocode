/*
 * XREFs of ?StartActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0I_N11@Z @ 0x1801B8F10
 * Callers:
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1801BB538 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021338 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180057318 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1801971B8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?zInternalStart@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801BBA30 (-zInternalStart@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector.c)
 */

// Hidden C++ exception states: #wind=1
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
  __int64 v16; // [rsp+38h] [rbp-89h]
  _BYTE pData[32]; // [rsp+40h] [rbp-81h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-61h]
  int v19; // [rsp+68h] [rbp-59h]
  int v20; // [rsp+6Ch] [rbp-55h]
  _BYTE v21[16]; // [rsp+70h] [rbp-51h] BYREF
  _BYTE v22[16]; // [rsp+80h] [rbp-41h] BYREF
  int *v23; // [rsp+90h] [rbp-31h]
  int v24; // [rsp+98h] [rbp-29h]
  int v25; // [rsp+9Ch] [rbp-25h]
  bool *v26; // [rsp+A0h] [rbp-21h]
  int v27; // [rsp+A8h] [rbp-19h]
  int v28; // [rsp+ACh] [rbp-15h]
  bool *v29; // [rsp+B0h] [rbp-11h]
  int v30; // [rsp+B8h] [rbp-9h]
  int v31; // [rsp+BCh] [rbp-5h]
  bool *v32; // [rsp+C0h] [rbp-1h]
  int v33; // [rsp+C8h] [rbp+7h]
  int v34; // [rsp+CCh] [rbp+Bh]
  int v35; // [rsp+128h] [rbp+67h] BYREF

  v35 = a4;
  v16 = -2LL;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v11 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
          v10,
          (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  v12 = (const struct _TlgProvider_t *)v11[1];
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn((TraceLoggingHProvider)v11[1], 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v19 = 4;
    v20 = 0;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, a3);
    v23 = &v35;
    v24 = v13;
    v25 = 0;
    v26 = &a5;
    v27 = v13 - 3;
    v28 = 0;
    v29 = &a6;
    v30 = v13 - 3;
    v31 = 0;
    v32 = &a7;
    v33 = v13 - 3;
    v34 = 0;
    v14 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v12, &unk_18048A3DB, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v14, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)((char *)this + 8));
}
