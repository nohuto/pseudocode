/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180113210
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180024810 (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z @ 0x18006997C (-get@-$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispa.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180111120 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 */

char __fastcall wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *this,
        const wil::FailureInfo *failure)
{
  const char *pszFile; // rdx
  const char *pszModule; // rdx
  unsigned int v6; // r11d
  wil::FailureType type; // ecx
  const wchar_t *pszMessage; // rdx
  unsigned int v9; // r11d
  unsigned int threadId; // ecx
  const char *pszCallContext; // rdx
  unsigned int v12; // r11d
  int contextId; // ecx
  const char *contextName; // rdx
  unsigned int v15; // r11d
  int v16; // ecx
  const char *v17; // rdx
  unsigned int v18; // r11d
  int failureId; // ecx
  const char *pszFunction; // rdx
  unsigned int v21; // r11d
  const _TlgProvider_t *v22; // r10
  wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rcx
  HRESULT v24; // eax
  HRESULT hr; // [rsp+30h] [rbp-D0h] BYREF
  wil::FailureType v27; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v28; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+3Ch] [rbp-C4h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+44h] [rbp-BCh] BYREF
  int cFailureCount; // [rsp+48h] [rbp-B8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[20]; // [rsp+60h] [rbp-A0h] BYREF

  if ( wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
         (wil::details::static_lazy<ShellExperienceDispatcherLogging> *)this,
         (void (__fastcall *)())lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 2 )
  {
    pszFile = failure->pszFile;
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[2].Ptr = (unsigned __int64)&lock;
    hr = failure->hr;
    _TlgData[3].Ptr = (unsigned __int64)&hr;
    lock.m_ptr = (_RTL_SRWLOCK *)0x1000000;
    _TlgData[2].Size = 8;
    _TlgData[3].Size = 4;
    TlgCreateSz(&_TlgData[4], pszFile);
    pszModule = failure->pszModule;
    _TlgData[5].Reserved = 0;
    _TlgData[5].Ptr = (unsigned __int64)&failure->uLineNumber;
    _TlgData[5].Size = v6;
    TlgCreateSz(&_TlgData[6], pszModule);
    type = failure->type;
    pszMessage = failure->pszMessage;
    _TlgData[7].Reserved = 0;
    v27 = type;
    _TlgData[7].Ptr = (unsigned __int64)&v27;
    _TlgData[7].Size = v9;
    TlgCreateWsz(&_TlgData[8], pszMessage);
    threadId = failure->threadId;
    pszCallContext = failure->pszCallContext;
    _TlgData[9].Reserved = 0;
    v28 = threadId;
    _TlgData[9].Ptr = (unsigned __int64)&v28;
    _TlgData[9].Size = v12;
    TlgCreateSz(&_TlgData[10], pszCallContext);
    contextId = failure->callContextOriginating.contextId;
    contextName = failure->callContextOriginating.contextName;
    _TlgData[11].Reserved = 0;
    v29 = contextId;
    _TlgData[11].Ptr = (unsigned __int64)&v29;
    _TlgData[11].Size = v15;
    TlgCreateSz(&_TlgData[12], contextName);
    TlgCreateWsz(&_TlgData[13], failure->callContextOriginating.contextMessage);
    v16 = failure->callContextCurrent.contextId;
    v17 = failure->callContextCurrent.contextName;
    _TlgData[14].Reserved = 0;
    v30 = v16;
    _TlgData[14].Ptr = (unsigned __int64)&v30;
    _TlgData[14].Size = v18;
    TlgCreateSz(&_TlgData[15], v17);
    TlgCreateWsz(&_TlgData[16], failure->callContextCurrent.contextMessage);
    failureId = failure->failureId;
    _TlgData[17].Reserved = 0;
    _TlgData[18].Reserved = 0;
    pszFunction = failure->pszFunction;
    _TlgData[17].Ptr = (unsigned __int64)&v31;
    cFailureCount = failure->cFailureCount;
    v31 = failureId;
    _TlgData[18].Ptr = (unsigned __int64)&cFailureCount;
    _TlgData[17].Size = v21;
    _TlgData[18].Size = v21;
    TlgCreateSz(&_TlgData[19], pszFunction);
    TlgWrite(v22, (char *)&TlgEvent_5._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 0x14u, _TlgData);
  }
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)this,
    &lock);
  m_pActivityData = this->m_pActivityData;
  v24 = failure->hr;
  if ( v24 != m_pActivityData->m_failure.m_failureInfo.hr
    && (v24 != m_pActivityData->m_result || m_pActivityData->m_result >= 0) )
  {
    wil::StoredFailureInfo::SetFailureInfo(&m_pActivityData->m_failure, failure);
  }
  if ( lock.m_ptr )
    ReleaseSRWLockExclusive(lock.m_ptr);
  return 1;
}
