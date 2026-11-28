/*
 * XREFs of _CShellExperienceManagerFactory::UnsubscribeFromServices_::_1_::dtor$1 @ 0x1801E5F9B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellExperienceManagerFactory::UnsubscribeFromServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive((RTL_SRWLOCK **)(a2 + 32));
}
