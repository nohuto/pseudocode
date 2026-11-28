/*
 * XREFs of _CPenWorkspaceExperienceManager::OnViewPropertiesChanging_::_1_::dtor$0 @ 0x18021AB9F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPenWorkspaceExperienceManager::OnViewPropertiesChanging_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 5);
}
