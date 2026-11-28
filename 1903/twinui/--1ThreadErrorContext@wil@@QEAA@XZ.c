/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x1800B86EC
 * Callers:
 *     _CInputDialExperienceManager::FindApplicationController_::_1_::dtor$0 @ 0x180278B91 (_CInputDialExperienceManager--FindApplicationController_--_1_--dtor$0.c)
 *     _CInputDialExperienceManager::SetApplicationController_::_1_::dtor$0 @ 0x18027C6E0 (_CInputDialExperienceManager--SetApplicationController_--_1_--dtor$0.c)
 *     _CInputDialExperienceManager::SuppressMenu_::_1_::dtor$0 @ 0x18027E66F (_CInputDialExperienceManager--SuppressMenu_--_1_--dtor$0.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$5 @ 0x180352661 (_TryGetRestrictionAccessHKEY_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( this->m_data )
    this->m_data->latestSubscribedFailureSequenceId = this->m_sequenceIdLast;
}
