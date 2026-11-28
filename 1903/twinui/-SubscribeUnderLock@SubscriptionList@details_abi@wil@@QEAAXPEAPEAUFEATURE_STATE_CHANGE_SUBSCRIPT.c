/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18001312C
 * Callers:
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x180012B74 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180013098 (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANG.c)
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x1800157A8 (-EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18002B4FC (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 */

void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **subscription,
        void (__fastcall *callback)(void *),
        void *context)
{
  wil::details_abi::heap_vector<wil::details_abi::SubscriptionList::Subscription> *p_m_subscriptions; // rbx
  unsigned __int8 *buffer; // r11
  __int64 v6; // rax
  unsigned __int64 v8; // r10
  unsigned __int8 *v9; // rcx
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v10; // rdx
  __int128 data; // [rsp+20h] [rbp-18h] BYREF

  *subscription = 0LL;
  p_m_subscriptions = &this->m_subscriptions;
  buffer = this->m_subscriptions.m_data.buffer;
  v6 = 0LL;
  v8 = (unsigned __int64)(this->m_subscriptions.m_data.bufferEnd - buffer) >> 4;
  if ( v8 )
  {
    v9 = this->m_subscriptions.m_data.buffer;
    while ( 1 )
    {
      v10 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v6 + 1);
      if ( !*(_QWORD *)v9 )
        break;
      v9 += 16;
      ++v6;
      if ( (unsigned __int64)v10 >= v8 )
        goto LABEL_2;
    }
    *(_QWORD *)&data = callback;
    *((_QWORD *)&data + 1) = context;
    *(_OWORD *)&buffer[16 * v6] = data;
    *subscription = v10;
  }
  else
  {
LABEL_2:
    *(_QWORD *)&data = callback;
    *((_QWORD *)&data + 1) = context;
    if ( wil::details_abi::heap_buffer::push_back(&p_m_subscriptions->m_data, &data, 0x10uLL) )
      *subscription = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)(p_m_subscriptions->m_data.bufferEnd
                                                                               - p_m_subscriptions->m_data.buffer) >> 4);
  }
}
