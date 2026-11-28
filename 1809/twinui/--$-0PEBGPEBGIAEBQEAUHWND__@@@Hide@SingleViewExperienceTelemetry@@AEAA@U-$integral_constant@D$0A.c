/*
 * XREFs of ??$?0PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG1$$QEAIAEBQEAUHWND__@@@Z @ 0x180009660
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180009528 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18004649C (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?zInternalStart@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180046620 (-zInternalStart@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048758 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180049AE0 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800A6578 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 */

__int64 __fastcall SingleViewExperienceTelemetry::Hide::Hide(
        __int64 a1,
        __int64 a2,
        const WCHAR **a3,
        const WCHAR **a4,
        int *a5,
        __int64 *a6)
{
  const WCHAR *v9; // rdi
  const WCHAR *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  const struct _TlgProvider_t *v14; // rbx
  __int64 v15; // rax
  int v17; // r10d
  const GUID *v18; // rax
  TraceLoggingHProvider v19; // r10
  int v20; // [rsp+30h] [rbp-A9h] BYREF
  DWORD CurrentThreadId; // [rsp+38h] [rbp-A1h] BYREF
  __int64 v22; // [rsp+40h] [rbp-99h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-89h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-69h]
  int v25; // [rsp+78h] [rbp-61h]
  int v26; // [rsp+7Ch] [rbp-5Dh]
  _BYTE v27[16]; // [rsp+80h] [rbp-59h] BYREF
  _BYTE v28[16]; // [rsp+90h] [rbp-49h] BYREF
  int *v29; // [rsp+A0h] [rbp-39h]
  int v30; // [rsp+A8h] [rbp-31h]
  int v31; // [rsp+ACh] [rbp-2Dh]
  __int64 *v32; // [rsp+B0h] [rbp-29h]
  int v33; // [rsp+B8h] [rbp-21h]
  int v34; // [rsp+BCh] [rbp-1Dh]
  _BYTE v35[32]; // [rsp+C0h] [rbp-19h] BYREF
  _BYTE v36[16]; // [rsp+E0h] [rbp+7h] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)a1);
  *(_QWORD *)a1 = &SingleViewExperienceTelemetry::Hide::`vftable';
  v9 = *a4;
  v10 = *a3;
  v22 = *a6;
  v20 = *a5;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
  v12 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
          v11,
          lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  v14 = *(const struct _TlgProvider_t **)(v12 + 8);
  if ( *(_DWORD *)v14 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v12 + 8), 0x200000000000uLL) )
  {
    v26 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v25 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v10);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, v9);
    v31 = 0;
    v34 = 0;
    v32 = &v22;
    v29 = &v20;
    v30 = v17;
    v33 = 8;
    v18 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    TlgWrite(v14, &unk_1804E1319, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v18, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  if ( v20 != 1 )
  {
    v15 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
            v13,
            lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v15 + 8) > 5u )
    {
      if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v15 + 8), 0x400000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, v9);
        TlgWrite(v19, &unk_1804E12EF, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v35);
      }
    }
  }
  return a1;
}
