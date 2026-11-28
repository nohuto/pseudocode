/*
 * XREFs of ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z @ 0x180175238
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180177098 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180117124 (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z @ 0x180179CEC (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z.c)
 */

void __fastcall AutoplayUITelemetry::InvokeAutoplayHandler::Stop(
        AutoplayUITelemetry::InvokeAutoplayHandler *this,
        const wchar_t *handlerID,
        HRESULT success,
        bool isImmersive,
        bool isDesktopAppX)
{
  wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<AutoplayUILogging> *v10; // rcx
  AutoplayUILogging *v11; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v17; // rdx
  const _TlgProvider_t *v18; // r10
  const _TlgProvider_t *m_providerHandle; // rdi
  HRESULT v20; // ecx
  DWORD CurrentThreadId; // eax
  DWORD contextId; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT v23; // [rsp+34h] [rbp-CCh] BYREF
  HRESULT hr; // [rsp+38h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[9]; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int *p_threadId; // [rsp+F0h] [rbp-10h]
  __int64 v31; // [rsp+F8h] [rbp-8h]
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+100h] [rbp+0h] BYREF
  DWORD *p_contextId; // [rsp+110h] [rbp+10h]
  __int64 v34; // [rsp+118h] [rbp+18h]
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+120h] [rbp+20h] BYREF
  _EVENT_DATA_DESCRIPTOR v36; // [rsp+130h] [rbp+30h] BYREF
  HRESULT *v37; // [rsp+140h] [rbp+40h]
  __int64 v38; // [rsp+148h] [rbp+48h]
  _EVENT_DATA_DESCRIPTOR v39; // [rsp+150h] [rbp+50h] BYREF
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+160h] [rbp+60h] BYREF
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+170h] [rbp+70h] BYREF
  HRESULT *v42; // [rsp+180h] [rbp+80h]
  __int64 v43; // [rsp+188h] [rbp+88h]
  bool *v44; // [rsp+190h] [rbp+90h]
  __int64 v45; // [rsp+198h] [rbp+98h]
  bool *p_isDesktopAppX; // [rsp+1A0h] [rbp+A0h]
  __int64 v47; // [rsp+1A8h] [rbp+A8h]
  HRESULT v48; // [rsp+210h] [rbp+110h] BYREF
  bool v49; // [rsp+218h] [rbp+118h] BYREF

  v49 = isImmersive;
  v48 = success;
  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
  v11 = wil::details::static_lazy<AutoplayUILogging>::get(
          v10,
          lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v11->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v11->m_providerHandle, 0x400000000000uLL) )
    {
      pszFile = p_m_failure->m_failureInfo.pszFile;
      _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      *(_QWORD *)&_TlgData[2].Size = 8LL;
      _TlgData[3].Ptr = (unsigned __int64)&v27;
      hr = p_m_failure->m_failureInfo.hr;
      _TlgData[4].Ptr = (unsigned __int64)&hr;
      v27 = 0x1000000LL;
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
      TlgCreateWsz(&pDesc, pszMessage);
      pszCallContext = p_m_failure->m_failureInfo.pszCallContext;
      threadId = p_m_failure->m_failureInfo.threadId;
      p_threadId = &threadId;
      v31 = 4LL;
      TlgCreateSz(&v32, pszCallContext);
      contextName = p_m_failure->m_failureInfo.callContextOriginating.contextName;
      contextId = p_m_failure->m_failureInfo.callContextOriginating.contextId;
      p_contextId = &contextId;
      v34 = 4LL;
      TlgCreateSz(&v35, contextName);
      TlgCreateWsz(&v36, p_m_failure->m_failureInfo.callContextOriginating.contextMessage);
      v17 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v23 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      v37 = &v23;
      v38 = 4LL;
      TlgCreateSz(&v39, v17);
      TlgCreateWsz(&v40, p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      TlgCreateWsz(&v41, handlerID);
      v43 = 4LL;
      v44 = &v49;
      v42 = &v48;
      p_isDesktopAppX = &isDesktopAppX;
      v45 = 1LL;
      v47 = 1LL;
      TlgWrite(v18, (char *)&TlgEvent_89._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 0x16u, _TlgData);
    }
  }
  else
  {
    m_providerHandle = v11->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v11->m_providerHandle, 0x400000000000uLL) )
    {
      *(_QWORD *)&_TlgData[2].Size = 8LL;
      _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v20 = this->m_pActivityData->m_result;
      _TlgData[3].Ptr = (unsigned __int64)&v23;
      v23 = v20;
      *(_QWORD *)&_TlgData[3].Size = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      *(_QWORD *)&_TlgData[4].Size = 4LL;
      contextId = CurrentThreadId;
      _TlgData[4].Ptr = (unsigned __int64)&contextId;
      TlgCreateWsz(&_TlgData[5], handlerID);
      *(_QWORD *)&_TlgData[6].Size = 4LL;
      _TlgData[7].Ptr = (unsigned __int64)&v49;
      _TlgData[6].Ptr = (unsigned __int64)&v48;
      _TlgData[8].Ptr = (unsigned __int64)&isDesktopAppX;
      *(_QWORD *)&_TlgData[7].Size = 1LL;
      *(_QWORD *)&_TlgData[8].Size = 1LL;
      TlgWrite(m_providerHandle, (char *)&TlgEvent_88._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 9u, _TlgData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
