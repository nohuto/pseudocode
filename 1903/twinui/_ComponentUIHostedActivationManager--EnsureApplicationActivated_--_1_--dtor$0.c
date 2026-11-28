/*
 * XREFs of _ComponentUIHostedActivationManager::EnsureApplicationActivated_::_1_::dtor$0 @ 0x180323120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedActivationManager::EnsureApplicationActivated_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 8);
}
