/*
 * XREFs of ?StartActivity@OnPropertyChanged@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x1801B8B80
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x1801B74F4 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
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

void __fastcall SingleViewExperienceTelemetry::OnPropertyChanged::StartActivity(
        SingleViewExperienceTelemetry::OnPropertyChanged *this,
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

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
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
    TlgWrite(v8, &unk_18048A541, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((SingleViewExperienceTelemetry::OnPropertyChanged *)((char *)this + 8));
}
