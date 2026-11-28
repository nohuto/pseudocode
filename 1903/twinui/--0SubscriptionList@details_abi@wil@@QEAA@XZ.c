/*
 * XREFs of ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x180088AEC
 * Callers:
 *     ??0FeatureStateManager@details@wil@@QEAA@XZ @ 0x180088A54 (--0FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ??0?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QEAVSemaphoreValue@12@@Z @ 0x18011C188 (--0-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@$$QEAV-$u.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details_abi::SubscriptionList::SubscriptionList(wil::details_abi::SubscriptionList *this)
{
  InitializeCriticalSectionEx(&this->m_unsubscribeLock.m_cs, 0, 0);
  this->m_subscriptions.m_data.buffer = 0LL;
  this->m_subscriptions.m_data.bufferEnd = 0LL;
  this->m_subscriptions.m_data.bufferAllocEnd = 0LL;
  this->m_subscriptions.m_data.allocation.__ptr_.__value_ = 0LL;
}
