/*
 * XREFs of _CHostedApplicationActivationManager::_EnsureApplicationActivated_::_1_::dtor$2 @ 0x180130F79
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHostedApplicationActivationManager::_EnsureApplicationActivated_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
