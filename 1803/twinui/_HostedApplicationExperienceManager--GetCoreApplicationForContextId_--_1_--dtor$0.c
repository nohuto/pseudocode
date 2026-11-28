/*
 * XREFs of _HostedApplicationExperienceManager::GetCoreApplicationForContextId_::_1_::dtor$0 @ 0x1800BEA15
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostedApplicationExperienceManager::GetCoreApplicationForContextId_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 96));
}
