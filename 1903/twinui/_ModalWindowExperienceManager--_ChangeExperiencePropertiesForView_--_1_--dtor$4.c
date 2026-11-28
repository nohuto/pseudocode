/*
 * XREFs of _ModalWindowExperienceManager::_ChangeExperiencePropertiesForView_::_1_::dtor$4 @ 0x1802D2ACF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::_ChangeExperiencePropertiesForView_::_1_::dtor_4(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 9);
}
