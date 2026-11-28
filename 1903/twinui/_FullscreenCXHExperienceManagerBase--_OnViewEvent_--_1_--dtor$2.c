/*
 * XREFs of _FullscreenCXHExperienceManagerBase::_OnViewEvent_::_1_::dtor$2 @ 0x1803097BB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FullscreenCXHExperienceManagerBase::_OnViewEvent_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 6);
}
