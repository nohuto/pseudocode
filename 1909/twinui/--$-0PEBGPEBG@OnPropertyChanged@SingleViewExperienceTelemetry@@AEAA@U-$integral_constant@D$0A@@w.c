/*
 * XREFs of ??$?0PEBGPEBG@OnPropertyChanged@SingleViewExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG1@Z @ 0x18003E71C
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18003E8E8 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001E6F4 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F800 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?zInternalStart@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003CA5C (-zInternalStart@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B9D44 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

__int64 __fastcall SingleViewExperienceTelemetry::OnPropertyChanged::OnPropertyChanged(
        __int64 a1,
        __int64 a2,
        const WCHAR **a3,
        const WCHAR **a4)
{
  const WCHAR *v7; // rdi
  const WCHAR *v8; // rbp
  __int64 v9; // rcx
  _QWORD *v10; // rax
  const struct _TlgProvider_t *v11; // rbx
  const GUID *v13; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-88h] BYREF
  double *v16; // [rsp+60h] [rbp-68h]
  int v17; // [rsp+68h] [rbp-60h]
  int v18; // [rsp+6Ch] [rbp-5Ch]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-58h]
  int v20; // [rsp+78h] [rbp-50h]
  int v21; // [rsp+7Ch] [rbp-4Ch]
  _BYTE v22[16]; // [rsp+80h] [rbp-48h] BYREF
  _BYTE v23[16]; // [rsp+90h] [rbp-38h] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)a1,
    (__int64)"OnPropertyChanged");
  *(_QWORD *)a1 = &SingleViewExperienceTelemetry::OnPropertyChanged::`vftable';
  v7 = *a4;
  v8 = *a3;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
  v10 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
          v9,
          (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  v11 = (const struct _TlgProvider_t *)v10[1];
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn((TraceLoggingHProvider)v10[1], 0x200000000000uLL) )
  {
    v18 = 0;
    v16 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v17 = 8;
    v21 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v20 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v8);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v7);
    v13 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    TlgWrite(v11, &unk_180500DBA, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v13, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  return a1;
}
