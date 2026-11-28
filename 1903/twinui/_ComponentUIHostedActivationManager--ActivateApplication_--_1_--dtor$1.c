/*
 * XREFs of _ComponentUIHostedActivationManager::ActivateApplication_::_1_::dtor$1 @ 0x180321C2E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedActivationManager::ActivateApplication_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 18);
}
