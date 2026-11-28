/*
 * XREFs of ?StartActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0I_N11@Z @ 0x1802282D4
 * Callers:
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18022A218 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F800 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?zInternalStart@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003CA5C (-zInternalStart@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B9D44 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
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
  DWORD CurrentThreadId; // [rsp+30h] [rbp-A1h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-91h] BYREF
  double *v17; // [rsp+60h] [rbp-71h]
  int v18; // [rsp+68h] [rbp-69h]
  int v19; // [rsp+6Ch] [rbp-65h]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-61h]
  int v21; // [rsp+78h] [rbp-59h]
  int v22; // [rsp+7Ch] [rbp-55h]
  _BYTE v23[16]; // [rsp+80h] [rbp-51h] BYREF
  _BYTE v24[16]; // [rsp+90h] [rbp-41h] BYREF
  int *v25; // [rsp+A0h] [rbp-31h]
  int v26; // [rsp+A8h] [rbp-29h]
  int v27; // [rsp+ACh] [rbp-25h]
  bool *v28; // [rsp+B0h] [rbp-21h]
  int v29; // [rsp+B8h] [rbp-19h]
  int v30; // [rsp+BCh] [rbp-15h]
  bool *v31; // [rsp+C0h] [rbp-11h]
  int v32; // [rsp+C8h] [rbp-9h]
  int v33; // [rsp+CCh] [rbp-5h]
  bool *v34; // [rsp+D0h] [rbp-1h]
  int v35; // [rsp+D8h] [rbp+7h]
  int v36; // [rsp+DCh] [rbp+Bh]
  int v37; // [rsp+138h] [rbp+67h] BYREF

  v37 = a4;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v11 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
          v10,
          (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  v12 = (const struct _TlgProvider_t *)v11[1];
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn((TraceLoggingHProvider)v11[1], 0x200000000000uLL) )
  {
    v19 = 0;
    v17 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v18 = 8;
    v22 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v21 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, a3);
    v27 = 0;
    v30 = 0;
    v33 = 0;
    v36 = 0;
    v28 = &a5;
    v31 = &a6;
    v25 = &v37;
    v34 = &a7;
    v26 = v13;
    v29 = v13 - 3;
    v32 = v13 - 3;
    v35 = v13 - 3;
    v14 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v12, &unk_1805000FC, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v14, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)((char *)this + 8));
}
