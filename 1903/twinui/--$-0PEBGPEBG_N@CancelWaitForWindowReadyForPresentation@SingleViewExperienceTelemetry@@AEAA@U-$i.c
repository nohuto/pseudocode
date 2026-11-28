/*
 * XREFs of ??$?0PEBGPEBG_N@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG1$$QEA_N@Z @ 0x18000847C
 * Callers:
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x180008394 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180067CE4 (-zInternalStart@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087D74 (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B7E30 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation::CancelWaitForWindowReadyForPresentation(
        SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation *this,
        wistd::integral_constant<char,0> <args_0>,
        const wchar_t **<args_1>,
        const wchar_t **<args_2>,
        bool *__formal)
{
  const wchar_t *v8; // rdi
  const wchar_t *v9; // r14
  wil::details::static_lazy<SingleViewExperienceLogging> *v10; // rcx
  SingleViewExperienceLogging *v11; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  const _GUID *v13; // rax
  char v14; // [rsp+30h] [rbp-61h] BYREF
  DWORD CurrentThreadId; // [rsp+38h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-51h] BYREF
  const unsigned __int64 *v17; // [rsp+60h] [rbp-31h]
  int v18; // [rsp+68h] [rbp-29h]
  int v19; // [rsp+6Ch] [rbp-25h]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-21h]
  int v21; // [rsp+78h] [rbp-19h]
  int v22; // [rsp+7Ch] [rbp-15h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+80h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+90h] [rbp-1h] BYREF
  char *v25; // [rsp+A0h] [rbp+Fh]
  int v26; // [rsp+A8h] [rbp+17h]
  int v27; // [rsp+ACh] [rbp+1Bh]

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    "CancelWaitForWindowReadyForPresentation",
    (bool)<args_1>);
  this->__vftable = (SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation_vtbl *)SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation::`vftable';
  v8 = *<args_2>;
  v9 = *<args_1>;
  v14 = *__formal;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v11 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
          v10,
          (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
  m_providerHandle = v11->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v11->m_providerHandle, 0x200000000000uLL) )
  {
    v19 = 0;
    v17 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v18 = 8;
    v22 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v21 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz(&pDesc, v9);
    TlgCreateWsz(&v24, v8);
    v27 = 0;
    v25 = &v14;
    v26 = 1;
    v13 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(m_providerHandle, &unk_180500A93, &this->m_pActivityData->m_Id, v13, 7u, &pData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
