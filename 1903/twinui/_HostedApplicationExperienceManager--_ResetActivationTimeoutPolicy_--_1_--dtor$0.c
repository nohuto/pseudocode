/*
 * XREFs of _HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy_::_1_::dtor$0 @ 0x180139A2A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 12);
}
