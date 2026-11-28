/*
 * XREFs of _ModalWindowExperienceManager::_GetModalWindowPosition_::_1_::dtor$2 @ 0x1802D3BE7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::_GetModalWindowPosition_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 6);
}
