/*
 * XREFs of _CPenWorkspaceExperienceManager::LaunchAppAboveLock_::_1_::dtor$0 @ 0x180218928
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPenWorkspaceExperienceManager::LaunchAppAboveLock_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 7);
}
