/*
 * XREFs of ?StopActivity@Invoke@ShellExperienceDispatcherTelemetry@@MEAAXXZ @ 0x180069620
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180024810 (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z @ 0x18006997C (-get@-$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180114730 (-zInternalStop@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTa.c)
 */

void __fastcall ShellExperienceDispatcherTelemetry::Invoke::StopActivity(
        ShellExperienceDispatcherTelemetry::Invoke *this)
{
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rdi
  int m_result; // eax
  wil::StoredFailureInfo *p_m_failure; // rdi
  _RTL_SRWLOCK *m_ptr; // rcx
  const _TlgProvider_t *m_providerHandle; // rdi
  HRESULT v7; // ecx
  DWORD CurrentThreadId; // eax
  wil::details::static_lazy<ShellExperienceDispatcherLogging> *v9; // rcx
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  const wchar_t *pszMessage; // rdx
  const char *pszCallContext; // rdx
  const char *contextName; // rdx
  const char *v15; // rdx
  DWORD failureId; // ecx
  const char *pszFunction; // rdx
  const _TlgProvider_t *v18; // r10
  DWORD v19; // [rsp+30h] [rbp-D0h] BYREF
  HRESULT cFailureCount; // [rsp+34h] [rbp-CCh] BYREF
  HRESULT hr; // [rsp+38h] [rbp-C8h] BYREF
  wil::FailureType type; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int threadId; // [rsp+40h] [rbp-C0h] BYREF
  int contextId; // [rsp+44h] [rbp-BCh] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+60h] [rbp-A0h] BYREF
  const unsigned __int64 *v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  HRESULT *p_cFailureCount; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  DWORD *v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR _TlgData[21]; // [rsp+B0h] [rbp-50h] BYREF

  m_pActivityData = this->m_pActivityData;
  m_result = m_pActivityData->m_result;
  if ( m_result < 0 && m_result == m_pActivityData->m_failure.m_failureInfo.hr )
    p_m_failure = &m_pActivityData->m_failure;
  else
    p_m_failure = 0LL;
  if ( p_m_failure )
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
    if ( wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
           v9,
           (void (__fastcall *)())lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
    {
      pszFile = p_m_failure->m_failureInfo.pszFile;
      _TlgData[2].Ptr = (unsigned __int64)&`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      *(_QWORD *)&_TlgData[2].Size = 8LL;
      _TlgData[3].Ptr = (unsigned __int64)&result;
      hr = p_m_failure->m_failureInfo.hr;
      _TlgData[4].Ptr = (unsigned __int64)&hr;
      result.m_ptr = (_RTL_SRWLOCK *)0x1000000;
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
      v15 = p_m_failure->m_failureInfo.callContextCurrent.contextName;
      v25 = p_m_failure->m_failureInfo.callContextCurrent.contextId;
      _TlgData[15].Ptr = (unsigned __int64)&v25;
      *(_QWORD *)&_TlgData[15].Size = 4LL;
      TlgCreateSz(&_TlgData[16], v15);
      TlgCreateWsz(&_TlgData[17], p_m_failure->m_failureInfo.callContextCurrent.contextMessage);
      failureId = p_m_failure->m_failureInfo.failureId;
      pszFunction = p_m_failure->m_failureInfo.pszFunction;
      _TlgData[18].Ptr = (unsigned __int64)&v19;
      cFailureCount = p_m_failure->m_failureInfo.cFailureCount;
      v19 = failureId;
      _TlgData[19].Ptr = (unsigned __int64)&cFailureCount;
      *(_QWORD *)&_TlgData[18].Size = 4LL;
      *(_QWORD *)&_TlgData[19].Size = 4LL;
      TlgCreateSz(&_TlgData[20], pszFunction);
      TlgWrite(v18, &TlgEvent_8._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 0x15u, _TlgData);
    }
  }
  else
  {
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)this,
      &result);
    m_ptr = result.m_ptr;
    this->m_pActivityData->m_State = Stopped;
    if ( m_ptr )
      ReleaseSRWLockExclusive(m_ptr);
    m_providerHandle = wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
                         (wil::details::static_lazy<ShellExperienceDispatcherLogging> *)m_ptr,
                         (void (__fastcall *)())lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      v29 = 8LL;
      v28 = &`LauncherDesktopProvider::Execute::StopActivity'::`28'::_TlgActivityPrivacyTag;
      v7 = this->m_pActivityData->m_result;
      p_cFailureCount = &cFailureCount;
      cFailureCount = v7;
      v31 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v33 = 4LL;
      v19 = CurrentThreadId;
      v32 = &v19;
      TlgWrite(m_providerHandle, &TlgEvent_7._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 5u, &pData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
