/*
 * XREFs of ??0FeatureStateManager@details@wil@@QEAA@XZ @ 0x180088A54
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001280 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0srwlock@wil@@QEAA@XZ @ 0x18005E10C (--0srwlock@wil@@QEAA@XZ.c)
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x180088AEC (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::FeatureStateManager::FeatureStateManager(wil::details::FeatureStateManager *this)
{
  this->m_fInitialized = 0;
  this->m_dataStorage.m_staticNameWithVersion = "WilStaging_02";
  this->m_dataStorage.m_data = 0LL;
  this->m_data = 0LL;
  wil::srwlock::srwlock((CSRWLock *)&this->m_lock);
  wil::srwlock::srwlock((CSRWLock *)&this->m_SRUMlock);
  this->m_timer.m_ptr = 0LL;
  this->m_SRUMtimer.m_ptr = 0LL;
  *(_WORD *)&this->m_SRUMtimerSet = 0;
  this->m_wnfMachineSubscription.m_ptr = 0LL;
  this->m_wnfUserSubscription.m_ptr = 0LL;
  this->m_processWideUsageFlushSubscription.m_ptr = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&this->m_stateChangeSubscriptions);
  wil::details_abi::SubscriptionList::SubscriptionList(&this->m_usageFlushSubscriptions);
  this->m_cachedSRUMUsageTrackingData.m_data.buffer = 0LL;
  this->m_cachedSRUMUsageTrackingData.m_data.bufferEnd = 0LL;
  this->m_cachedSRUMUsageTrackingData.m_data.bufferAllocEnd = 0LL;
  this->m_cachedSRUMUsageTrackingData.m_data.allocation.__ptr_.__value_ = 0LL;
  this->m_fInitialized = 1;
}
