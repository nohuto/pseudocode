/*
 * XREFs of _ComponentUIHostedActivationManager::CreateAndAddComponentSite_::_1_::dtor$1 @ 0x1803223E2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedActivationManager::CreateAndAddComponentSite_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 4);
}
