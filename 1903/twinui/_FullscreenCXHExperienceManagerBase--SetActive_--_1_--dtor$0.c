/*
 * XREFs of _FullscreenCXHExperienceManagerBase::SetActive_::_1_::dtor$0 @ 0x180308AB3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FullscreenCXHExperienceManagerBase::SetActive_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
