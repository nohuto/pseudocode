/*
 * XREFs of ?StartActivity@Show@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z @ 0x180227FF8
 * Callers:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18022784C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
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

void __fastcall SingleViewExperienceTelemetry::Show::StartActivity(
        SingleViewExperienceTelemetry::Show *this,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        void *a5)
{
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  const struct _TlgProvider_t *v11; // rdi
  int v12; // r10d
  const GUID *v13; // rax
  _QWORD *v14; // rax
  TraceLoggingHProvider v15; // r10
  DWORD CurrentThreadId; // [rsp+30h] [rbp-A1h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-91h] BYREF
  double *v18; // [rsp+60h] [rbp-71h]
  int v19; // [rsp+68h] [rbp-69h]
  int v20; // [rsp+6Ch] [rbp-65h]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-61h]
  int v22; // [rsp+78h] [rbp-59h]
  int v23; // [rsp+7Ch] [rbp-55h]
  _BYTE v24[16]; // [rsp+80h] [rbp-51h] BYREF
  _BYTE v25[16]; // [rsp+90h] [rbp-41h] BYREF
  int *v26; // [rsp+A0h] [rbp-31h]
  int v27; // [rsp+A8h] [rbp-29h]
  int v28; // [rsp+ACh] [rbp-25h]
  void **v29; // [rsp+B0h] [rbp-21h]
  int v30; // [rsp+B8h] [rbp-19h]
  int v31; // [rsp+BCh] [rbp-15h]
  _BYTE v32[32]; // [rsp+C0h] [rbp-11h] BYREF
  _BYTE v33[16]; // [rsp+E0h] [rbp+Fh] BYREF
  int v34; // [rsp+148h] [rbp+77h] BYREF

  v34 = a4;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v9 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
         v8,
         (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  v11 = (const struct _TlgProvider_t *)v9[1];
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn((TraceLoggingHProvider)v9[1], 0x200000000000uLL) )
  {
    v20 = 0;
    v18 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v19 = 8;
    v23 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v22 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, a3);
    v28 = 0;
    v31 = 0;
    v29 = &a5;
    v26 = &v34;
    v27 = v12;
    v30 = 8;
    v13 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v11, &unk_180500BC7, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v13, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((SingleViewExperienceTelemetry::Show *)((char *)this + 8));
  if ( v34 != 2 )
  {
    v14 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
            v10,
            (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
    if ( *(_DWORD *)v14[1] > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)v14[1], 0x400000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, a3);
        TlgWrite(v15, &unk_180500C2F, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v32);
      }
    }
  }
}
