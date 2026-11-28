/*
 * XREFs of _HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy_::_1_::dtor$1 @ 0x1800C2A94
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 112));
}
