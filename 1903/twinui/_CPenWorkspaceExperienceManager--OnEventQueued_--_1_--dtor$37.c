/*
 * XREFs of _CPenWorkspaceExperienceManager::OnEventQueued_::_1_::dtor$37 @ 0x18021A519
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPenWorkspaceExperienceManager::OnEventQueued_::_1_::dtor_37(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 7);
}
