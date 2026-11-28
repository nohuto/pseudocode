/*
 * XREFs of _CSoftLandingExperienceManager::RegisterForRawInput_::_1_::dtor$0 @ 0x180210AA7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSoftLandingExperienceManager::RegisterForRawInput_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 12);
}
