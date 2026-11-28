/*
 * XREFs of _ModalWindowExperienceManager::_OnViewCreated_::_1_::dtor$0 @ 0x1802D47D9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::_OnViewCreated_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
