/*
 * XREFs of ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z @ 0x180010774
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180010320 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180007524 (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?get@?$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z @ 0x180010844 (-get@-$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall AppCloseTelemetry::ShellAppCrusherCloseApp::Stop(
        AppCloseTelemetry::ShellAppCrusherCloseApp *this,
        HRESULT hr,
        bool isPending)
{
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AppCloselogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<AppCloselogging> *v9; // rcx
  AppCloselogging *v10; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v17; // rdx
  unsigned __int8 *p_TlgChannel; // rdx
  const _TlgProvider_t *v19; // r10
  const _TlgProvider_t *v20; // rcx
  HRESULT v21; // ecx
  DWORD CurrentThreadId; // eax
  unsigned int cData; // [rsp+20h] [rbp-E0h]
  _EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  _BYTE v25[4]; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT contextId; // [rsp+34h] [rbp-CCh] BYREF
  DWORD v27; // [rsp+38h] [rbp-C8h] BYREF
  HRESULT v28; // [rsp+3Ch] [rbp-C4h] BYREF
  HRESULT v29; // [rsp+40h] [rbp-C0h] BYREF
  wil::FailureType type; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int threadId; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+60h] [rbp-A0h] BYREF
  const unsigned __int64 *v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  HRESULT *v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h]
  DWORD *v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  HRESULT *p_contextId; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h]
  _BYTE *v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR _TlgData[20]; // [rsp+D0h] [rbp-30h] BYREF

  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
  v10 = wil::details::static_lazy<AppCloselogging>::get(
          v9,
          lambda_3e26dcec44775d43d9dfc79dea49f939_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v10->m_providerHandle->LevelPlus1 <= 5 || !TlgKeywordOn(v10->m_providerHandle, 0x200000000000uLL) )
      goto LABEL_6;
    pszFile = p_m_failure->m_failureInfo.pszFile;
    _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    *(_QWORD *)&_TlgData[2].Size = 8LL;
    _TlgData[3].Ptr = (unsigned __int64)&v32;
    v29 = p_m_failure->m_failureInfo.hr;
    _TlgData[4].Ptr = (unsigned __int64)&v29;
    v32 = 0x1000000LL;
    *(_QWORD *)&_TlgData[3].Size = 8LL;
    *(_QWORD *)&_TlgData[4].Size = 4LL;
    TlgCreateSz(&_TlgData[5], pszFile);
    pszModule = p_m_failure->m_failureInfo.pszModule;
    _TlgData[6].Ptr = (unsigned __int64)&p_m_failure->m_failureInfo.uLineNumber;
    *(_QWORD *)&_TlgData[6].Size = 4LL;
    TlgCreateSz(&_TlgData[7], pszModule);
    pszMessage = p_m_failure->m_failureInfo.pszMessage;
    type = p_m_failure->m_failureInfo.type;
    _TlgData[8].Ptr = (unsigned __int64)&type;
    *(_QWORD *)&_TlgData[8].Size = 4LL;
    TlgCreateWsz(&_TlgData[9], pszMessage);
    pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
    threadId = p_m_failure->m_failureInfo.threadId;
    _TlgData[10].Ptr = (unsigned __int64)&threadId;
    *(_QWORD *)&_TlgData[10].Size = 4LL;
    TlgCreateSz(&_TlgData[11], pszCallContext);
    contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
    contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
    _TlgData[12].Ptr = (unsigned __int64)&contextId;
    *(_QWORD *)&_TlgData[12].Size = 4LL;
    TlgCreateSz(&_TlgData[13], contextName);
    TlgCreateWsz(&_TlgData[14], p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
    v17 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
    v27 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
    _TlgData[15].Ptr = (unsigned __int64)&v27;
    *(_QWORD *)&_TlgData[15].Size = 4LL;
    TlgCreateSz(&_TlgData[16], v17);
    TlgCreateWsz(&_TlgData[17], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
    v28 = hr;
    _TlgData[18].Ptr = (unsigned __int64)&v28;
    p_TlgChannel = &TlgEvent_33._TlgChannel;
    *(_QWORD *)&_TlgData[18].Size = 4LL;
    _TlgData[19].Ptr = (unsigned __int64)v25;
    v20 = v19;
    *(_QWORD *)&_TlgData[19].Size = 1LL;
    pData = _TlgData;
    cData = 20;
  }
  else
  {
    m_providerHandle = v10->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 <= 5 || !TlgKeywordOn(v10->m_providerHandle, 0x200000000000uLL) )
      goto LABEL_6;
    v35 = 8LL;
    v34 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v21 = this->m_pActivityData->m_result;
    v36 = &v28;
    v28 = v21;
    v37 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v39 = 4LL;
    p_TlgChannel = &TlgEvent_34._TlgChannel;
    v27 = CurrentThreadId;
    v20 = m_providerHandle;
    contextId = hr;
    v38 = &v27;
    p_contextId = &contextId;
    v42 = v25;
    pData = &v33;
    cData = 7;
    v41 = 4LL;
    v43 = 1LL;
  }
  v25[0] = isPending;
  TlgWrite(v20, p_TlgChannel, &this->m_pActivityData->m_Id, 0LL, cData, pData);
LABEL_6:
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
