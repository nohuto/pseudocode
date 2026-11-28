/*
 * XREFs of ?StartActivity@Uncloak@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x18020E888
 * Callers:
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x180210568 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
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

void __fastcall SingleViewExperienceTelemetry::Uncloak::StartActivity(
        SingleViewExperienceTelemetry::Uncloak *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  __int64 v6; // rcx
  _QWORD *v7; // rax
  const struct _TlgProvider_t *v8; // rdi
  const GUID *v9; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-78h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-58h]
  int v13; // [rsp+68h] [rbp-50h]
  int v14; // [rsp+6Ch] [rbp-4Ch]
  _BYTE v15[16]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp-38h] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v7 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
         v6,
         (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  v8 = (const struct _TlgProvider_t *)v7[1];
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn((TraceLoggingHProvider)v7[1], 0x200000000000uLL) )
  {
    v14 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v13 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, a3);
    v9 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v8, &unk_1804E12AD, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((SingleViewExperienceTelemetry::Uncloak *)((char *)this + 8));
}
