/*
 * XREFs of _ModalWindowExperienceManager::_EnsureHolographicModalExperienceManager_::_1_::dtor$1 @ 0x1802D3377
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::_EnsureHolographicModalExperienceManager_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 12);
}
