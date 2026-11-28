/*
 * XREFs of ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x18011E80C
 * Callers:
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x180009D80 (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x18011E950 (-WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_S.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007E874 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

void __fastcall wil::details_abi::SubscriptionList::Unsubscribe(
        wil::details_abi::SubscriptionList *this,
        wil::srwlock *srwlock,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *subscription)
{
  unsigned __int8 *buffer; // rdx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+50h] [rbp+18h] BYREF

  if ( subscription )
  {
    EnterCriticalSection(&this->m_unsubscribeLock.m_cs);
    wil::srwlock::lock_exclusive(srwlock, &result);
    buffer = this->m_subscriptions.m_data.buffer;
    if ( (unsigned __int64)subscription - 1 < (unsigned __int64)(this->m_subscriptions.m_data.bufferEnd - buffer) >> 4 )
      *(_OWORD *)&buffer[16 * ((_QWORD)subscription - 1)] = 0uLL;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&result);
    if ( this )
      LeaveCriticalSection(&this->m_unsubscribeLock.m_cs);
  }
}
