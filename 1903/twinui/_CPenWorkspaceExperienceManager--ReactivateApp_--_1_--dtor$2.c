/*
 * XREFs of _CPenWorkspaceExperienceManager::ReactivateApp_::_1_::dtor$2 @ 0x18021B5DB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPenWorkspaceExperienceManager::ReactivateApp_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 10);
}
