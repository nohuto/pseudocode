/*
 * XREFs of _CHostedApplicationActivationManager::RevokeActivationTimeoutPolicy_::_1_::dtor$0 @ 0x1801308F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHostedApplicationActivationManager::RevokeActivationTimeoutPolicy_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 11);
}
