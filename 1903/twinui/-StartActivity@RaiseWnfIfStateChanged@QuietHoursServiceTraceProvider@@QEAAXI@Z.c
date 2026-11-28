/*
 * XREFs of ?StartActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI@Z @ 0x18009B8C4
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x18009B6A4 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180024810 (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x180067F0C (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     TraceLoggingProviderEnabled @ 0x180068718 (TraceLoggingProviderEnabled.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B7E30 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::StartActivity(
        QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *this,
        unsigned int previousState)
{
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rbx
  wil::details::static_lazy<QuietHoursServiceTraceProvider> *v4; // rcx
  QuietHoursServiceTraceProvider *v5; // rax
  _RTL_SRWLOCK *m_ptr; // rcx
  const _TlgProvider_t *m_providerHandle; // rbx
  DWORD CurrentThreadId; // eax
  const _GUID *v9; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+38h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+40h] [rbp-11h] BYREF
  int v12; // [rsp+90h] [rbp+3Fh]
  int v13; // [rsp+94h] [rbp+43h]
  unsigned int v14; // [rsp+C0h] [rbp+6Fh] BYREF

  v14 = previousState;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)this,
    &result);
  m_pActivityData = this->m_pActivityData;
  v5 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
         v4,
         lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(v5->m_providerHandle, 5u, 0x200000000000uLL) )
  {
    EventActivityIdControl(3u, &m_pActivityData->m_Id);
  }
  else
  {
    *(_QWORD *)&m_pActivityData->m_Id.Data1 = 0LL;
    *(_QWORD *)m_pActivityData->m_Id.Data4 = 0LL;
  }
  m_ptr = result.m_ptr;
  m_pActivityData->m_State = Started;
  if ( m_ptr )
    ReleaseSRWLockExclusive(m_ptr);
  m_providerHandle = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
                       (wil::details::static_lazy<QuietHoursServiceTraceProvider> *)m_ptr,
                       lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5
    && (m_providerHandle->KeywordAny & 0x200000000000LL) != 0
    && (m_providerHandle->KeywordAll & 0x200000000000LL) == m_providerHandle->KeywordAll )
  {
    *(_QWORD *)&_TlgData[2].Size = &`QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop'::`10'::_TlgActivityPrivacyTag;
    _TlgData[3].Ptr = 8LL;
    CurrentThreadId = GetCurrentThreadId();
    v13 = 0;
    LODWORD(result.m_ptr) = CurrentThreadId;
    *(_QWORD *)&_TlgData[3].Size = &result;
    *(_QWORD *)&_TlgData[4].Size = &v14;
    _TlgData[4].Ptr = 4LL;
    v12 = 4;
    v9 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&TlgEvent_833._TlgChannel,
      &this->m_pActivityData->m_Id,
      v9,
      5u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
