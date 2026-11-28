/*
 * XREFs of _ModalWindowExperienceManager::_ActivateModalExperience_::_1_::dtor$2 @ 0x1802D2499
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::_ActivateModalExperience_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 5);
}
