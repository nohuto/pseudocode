/*
 * XREFs of _FullscreenCXHExperienceManagerBase::UnsubscribeFromServices_::_1_::dtor$0 @ 0x180308D9A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FullscreenCXHExperienceManagerBase::UnsubscribeFromServices_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
