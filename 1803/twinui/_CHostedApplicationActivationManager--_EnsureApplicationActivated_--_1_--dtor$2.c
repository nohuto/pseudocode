/*
 * XREFs of _CHostedApplicationActivationManager::_EnsureApplicationActivated_::_1_::dtor$2 @ 0x1800B9288
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedApplicationActivationManager::_EnsureApplicationActivated_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>((__int64 *)(a2 + 64));
}
