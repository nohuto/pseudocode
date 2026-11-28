/*
 * XREFs of ?Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAX_N0PEBG@Z @ 0x1801CFDE0
 * Callers:
 *     ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@AEBU_GUID@@PEAPEAX@Z @ 0x1801D0988 (-TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRIN.c)
 * Callees:
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180117124 (-zInternalStop@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?get@?$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@details@wil@@QEAAPEAVPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@P6AXXZ@Z @ 0x1801D1084 (-get@-$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@de.c)
 */

void __fastcall Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::Stop(
        Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension *this,
        bool wasImplementationReturned,
        bool wasRedirectorUsed,
        const wchar_t *registeredAcid)
{
  wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry> *v11; // rcx
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry *v12; // rax
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v18; // rdx
  const _TlgProvider_t *v19; // r10
  const _TlgProvider_t *m_providerHandle; // rdi
  HRESULT v21; // ecx
  DWORD CurrentThreadId; // eax
  bool v23; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v24[3]; // [rsp+31h] [rbp-CFh] BYREF
  DWORD contextId; // [rsp+34h] [rbp-CCh] BYREF
  HRESULT v26; // [rsp+38h] [rbp-C8h] BYREF
  HRESULT hr; // [rsp+3Ch] [rbp-C4h] BYREF
  wil::FailureType type; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int threadId; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp-B0h] BYREF
  const unsigned __int64 *v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h]
  HRESULT *v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  DWORD *p_contextId; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h]
  _BYTE *v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  bool *v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[21]; // [rsp+D0h] [rbp-30h] BYREF

  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
  v12 = wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry>::get(
          v11,
          (void (__fastcall *)())lambda_bf0cab7e367b92d194d9a1ba31b40746_::_lambda_invoker_cdecl_);
  if ( p_m_failure )
  {
    if ( v12->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v12->m_providerHandle, 0x400000000000uLL) )
    {
      pszFile = p_m_failure->m_failureInfo.pszFile;
      _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      *(_QWORD *)&_TlgData[2].Size = 8LL;
      _TlgData[3].Ptr = (unsigned __int64)&v30;
      hr = p_m_failure->m_failureInfo.hr;
      _TlgData[4].Ptr = (unsigned __int64)&hr;
      v30 = 0x1000000LL;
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
      v18 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v26 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      _TlgData[15].Ptr = (unsigned __int64)&v26;
      *(_QWORD *)&_TlgData[15].Size = 4LL;
      TlgCreateSz(&_TlgData[16], v18);
      TlgCreateWsz(&_TlgData[17], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      v23 = wasImplementationReturned;
      _TlgData[19].Ptr = (unsigned __int64)v24;
      _TlgData[18].Ptr = (unsigned __int64)&v23;
      *(_QWORD *)&_TlgData[18].Size = 1LL;
      v24[0] = wasRedirectorUsed;
      *(_QWORD *)&_TlgData[19].Size = 1LL;
      TlgCreateWsz(&_TlgData[20], registeredAcid);
      TlgWrite(v19, (char *)&TlgEvent_171._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 0x15u, _TlgData);
    }
  }
  else
  {
    m_providerHandle = v12->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v12->m_providerHandle, 0x400000000000uLL) )
    {
      v33 = 8LL;
      v32 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v21 = this->m_pActivityData->m_result;
      v34 = &v26;
      v26 = v21;
      v35 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v37 = 4LL;
      contextId = CurrentThreadId;
      v40 = &v23;
      p_contextId = &contextId;
      v24[0] = wasImplementationReturned;
      v38 = v24;
      v39 = 1LL;
      v23 = wasRedirectorUsed;
      v41 = 1LL;
      TlgCreateWsz(&pDesc, registeredAcid);
      TlgWrite(m_providerHandle, (char *)&TlgEvent_170._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 8u, &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
