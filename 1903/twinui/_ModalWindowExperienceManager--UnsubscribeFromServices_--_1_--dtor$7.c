/*
 * XREFs of _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$7 @ 0x1802D20DA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor_7(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 31);
}
