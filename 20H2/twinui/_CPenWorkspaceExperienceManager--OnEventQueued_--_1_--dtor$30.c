/*
 * XREFs of _CPenWorkspaceExperienceManager::OnEventQueued_::_1_::dtor$30 @ 0x1801FACAB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPenWorkspaceExperienceManager::OnEventQueued_::_1_::dtor_30(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 64));
}
