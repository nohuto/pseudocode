/*
 * XREFs of _ModalWindowExperienceManager::s_ExitFullScreen_::_1_::dtor$0 @ 0x1802D70A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ModalWindowExperienceManager::s_ExitFullScreen_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 15);
}
