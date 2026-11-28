/*
 * XREFs of ?StartActivity@Uncloak@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x1802281A4
 * Callers:
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x18022A0C8 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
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

void __fastcall SingleViewExperienceTelemetry::Uncloak::StartActivity(
        SingleViewExperienceTelemetry::Uncloak *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  __int64 v6; // rcx
  _QWORD *v7; // rax
  const struct _TlgProvider_t *v8; // rdi
  const GUID *v9; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-88h] BYREF
  double *v12; // [rsp+60h] [rbp-68h]
  int v13; // [rsp+68h] [rbp-60h]
  int v14; // [rsp+6Ch] [rbp-5Ch]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-58h]
  int v16; // [rsp+78h] [rbp-50h]
  int v17; // [rsp+7Ch] [rbp-4Ch]
  _BYTE v18[16]; // [rsp+80h] [rbp-48h] BYREF
  _BYTE v19[16]; // [rsp+90h] [rbp-38h] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v7 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
         v6,
         (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  v8 = (const struct _TlgProvider_t *)v7[1];
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn((TraceLoggingHProvider)v7[1], 0x200000000000uLL) )
  {
    v14 = 0;
    v12 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v13 = 8;
    v17 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v16 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, a3);
    v9 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v8, &unk_180500359, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v9, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((SingleViewExperienceTelemetry::Uncloak *)((char *)this + 8));
}
