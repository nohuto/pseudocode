/*
 * XREFs of _CPenWorkspaceExperienceManager::Hide_::_1_::dtor$4 @ 0x18021848E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPenWorkspaceExperienceManager::Hide_::_1_::dtor_4(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
