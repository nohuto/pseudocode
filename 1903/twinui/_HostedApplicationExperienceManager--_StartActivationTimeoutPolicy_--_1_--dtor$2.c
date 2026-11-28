/*
 * XREFs of _HostedApplicationExperienceManager::_StartActivationTimeoutPolicy_::_1_::dtor$2 @ 0x180139C83
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostedApplicationExperienceManager::_StartActivationTimeoutPolicy_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 15);
}
