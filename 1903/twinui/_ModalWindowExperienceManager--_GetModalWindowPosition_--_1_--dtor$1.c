/*
 * XREFs of _ModalWindowExperienceManager::_GetModalWindowPosition_::_1_::dtor$1 @ 0x1802D3BDB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::_GetModalWindowPosition_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
