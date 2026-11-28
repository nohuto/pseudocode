/*
 * XREFs of ?StartActivity@Show@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z @ 0x18020E6F4
 * Callers:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18020DF6C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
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
  DWORD CurrentThreadId; // [rsp+30h] [rbp-91h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-81h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-61h]
  int v19; // [rsp+68h] [rbp-59h]
  int v20; // [rsp+6Ch] [rbp-55h]
  _BYTE v21[16]; // [rsp+70h] [rbp-51h] BYREF
  _BYTE v22[16]; // [rsp+80h] [rbp-41h] BYREF
  int *v23; // [rsp+90h] [rbp-31h]
  int v24; // [rsp+98h] [rbp-29h]
  int v25; // [rsp+9Ch] [rbp-25h]
  void **v26; // [rsp+A0h] [rbp-21h]
  int v27; // [rsp+A8h] [rbp-19h]
  int v28; // [rsp+ACh] [rbp-15h]
  _BYTE v29[32]; // [rsp+B0h] [rbp-11h] BYREF
  _BYTE v30[16]; // [rsp+D0h] [rbp+Fh] BYREF
  int v31; // [rsp+138h] [rbp+77h] BYREF

  v31 = a4;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v9 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
         v8,
         (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  v11 = (const struct _TlgProvider_t *)v9[1];
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn((TraceLoggingHProvider)v9[1], 0x200000000000uLL) )
  {
    v20 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v19 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, a3);
    v25 = 0;
    v28 = 0;
    v26 = &a5;
    v23 = &v31;
    v24 = v12;
    v27 = 8;
    v13 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v11, &unk_1804E14BE, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v13, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((SingleViewExperienceTelemetry::Show *)((char *)this + 8));
  if ( v31 != 2 )
  {
    v14 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
            v10,
            (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
    if ( *(_DWORD *)v14[1] > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)v14[1], 0x400000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, a3);
        TlgWrite(v15, &unk_1804E1494, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v29);
      }
    }
  }
}
