/*
 * XREFs of ??1cancellation_token_source@pplx@@QEAA@XZ @ 0x1801F20E8
 * Callers:
 *     _CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager_::_1_::dtor$17 @ 0x1800D97B9 (_CPenWorkspaceExperienceManager--CPenWorkspaceExperienceManager_--_1_--dtor$17.c)
 *     _CPenWorkspaceExperienceManager::ShowExperienceView_::_1_::dtor$2 @ 0x1801FA615 (_CPenWorkspaceExperienceManager--ShowExperienceView_--_1_--dtor$2.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x1801FEAA0 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

void __fastcall pplx::cancellation_token_source::~cancellation_token_source(pplx::details::_RefCounterBase **this)
{
  pplx::details::_RefCounterBase *v1; // rcx

  v1 = *this;
  if ( v1 )
    pplx::details::_RefCounterBase::_Release(v1);
}
