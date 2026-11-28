/*
 * XREFs of ??1FeatureFunctorHost@details@wil@@QEAA@XZ @ 0x1800B86D4
 * Callers:
 *     _CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_1_::dtor$0 @ 0x1800D8902 (_CSoftLandingExperienceManager--SubscribeToPublishedContentWnf_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::FeatureFunctorHost::~FeatureFunctorHost(wil::details::FeatureFunctorHost *this)
{
  wil::details_abi::ThreadLocalData *m_data; // rdx

  m_data = this->m_context.m_data;
  if ( m_data )
    m_data->latestSubscribedFailureSequenceId = this->m_context.m_sequenceIdLast;
}
