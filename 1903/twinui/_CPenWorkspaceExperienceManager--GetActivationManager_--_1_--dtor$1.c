/*
 * XREFs of _CPenWorkspaceExperienceManager::GetActivationManager_::_1_::dtor$1 @ 0x180217AD9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPenWorkspaceExperienceManager::GetActivationManager_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 14);
}
