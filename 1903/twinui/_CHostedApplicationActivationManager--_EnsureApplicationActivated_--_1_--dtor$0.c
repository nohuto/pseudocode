/*
 * XREFs of _CHostedApplicationActivationManager::_EnsureApplicationActivated_::_1_::dtor$0 @ 0x180130F61
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHostedApplicationActivationManager::_EnsureApplicationActivated_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 10);
}
