/*
 * XREFs of _ModalWindowExperienceManager::SubscribeToServices_::_1_::dtor$2 @ 0x1800DA3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::SubscribeToServices_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 6);
}
