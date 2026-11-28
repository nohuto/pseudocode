/*
 * XREFs of _CSharePickerExperienceManager::OnEventQueued_::_1_::dtor$4 @ 0x180213A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSharePickerExperienceManager::OnEventQueued_::_1_::dtor_4(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 5);
}
