/*
 * XREFs of _CHostedApplicationActivationManager::OnActivationBegin_::_1_::dtor$1 @ 0x1800B8696
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHostedApplicationActivationManager::OnActivationBegin_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 96));
}
