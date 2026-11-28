/*
 * XREFs of _ComponentUIHostedActivationManager::DuplicateVisualHandles_::_1_::dtor$6 @ 0x180322D5C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedActivationManager::DuplicateVisualHandles_::_1_::dtor_6(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 16);
}
