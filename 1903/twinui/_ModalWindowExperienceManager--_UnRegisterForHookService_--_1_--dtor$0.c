/*
 * XREFs of _ModalWindowExperienceManager::_UnRegisterForHookService_::_1_::dtor$0 @ 0x1802D69E9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::_UnRegisterForHookService_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
