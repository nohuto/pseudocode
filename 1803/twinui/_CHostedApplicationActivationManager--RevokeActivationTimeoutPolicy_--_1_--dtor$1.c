/*
 * XREFs of _CHostedApplicationActivationManager::RevokeActivationTimeoutPolicy_::_1_::dtor$1 @ 0x1800B8C0A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHostedApplicationActivationManager::RevokeActivationTimeoutPolicy_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 80));
}
