/*
 * XREFs of _ComponentUIHostedActivationManager::Initialize_::_1_::dtor$1_0 @ 0x180323A1D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedActivationManager::Initialize_::_1_::dtor_1_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 17);
}
