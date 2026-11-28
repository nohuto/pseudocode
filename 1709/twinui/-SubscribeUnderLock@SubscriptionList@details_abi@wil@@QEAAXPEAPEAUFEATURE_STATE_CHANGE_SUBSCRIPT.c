/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180062E30
 * Callers:
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x180062EAC (-EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x180062FBC (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180063040 (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANG.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x180062668 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 */

void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **subscription,
        void (__fastcall *callback)(void *),
        void *context)
{
  wil::details_abi::heap_vector<wil::details_abi::SubscriptionList::Subscription> *p_m_subscriptions; // rbx
  unsigned __int64 v5; // r10
  unsigned __int64 v7; // rcx
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v8; // rax
  unsigned __int8 *buffer; // rdx
  unsigned __int8 *v10; // rax
  __int128 data; // [rsp+20h] [rbp-18h] BYREF

  *subscription = 0LL;
  p_m_subscriptions = &this->m_subscriptions;
  v5 = 0LL;
  v7 = (unsigned __int64)(this->m_subscriptions.m_data.bufferEnd - this->m_subscriptions.m_data.buffer) >> 4;
  if ( v7 )
  {
    buffer = p_m_subscriptions->m_data.buffer;
    v10 = p_m_subscriptions->m_data.buffer;
    while ( *(_QWORD *)v10 )
    {
      ++v5;
      v10 += 16;
      if ( v5 >= v7 )
        goto LABEL_2;
    }
    *(_QWORD *)&data = callback;
    *((_QWORD *)&data + 1) = context;
    *(_OWORD *)&buffer[16 * v5] = data;
    v8 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v5 + 1);
  }
  else
  {
LABEL_2:
    *(_QWORD *)&data = callback;
    *((_QWORD *)&data + 1) = context;
    if ( !wil::details_abi::heap_buffer::push_back(&p_m_subscriptions->m_data, &data, (unsigned __int64)callback) )
      return;
    v8 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)(p_m_subscriptions->m_data.bufferEnd
                                                                  - p_m_subscriptions->m_data.buffer) >> 4);
  }
  *subscription = v8;
}
