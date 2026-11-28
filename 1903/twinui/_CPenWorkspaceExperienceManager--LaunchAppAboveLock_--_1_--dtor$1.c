/*
 * XREFs of _CPenWorkspaceExperienceManager::LaunchAppAboveLock_::_1_::dtor$1 @ 0x180218934
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPenWorkspaceExperienceManager::LaunchAppAboveLock_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 9);
}
