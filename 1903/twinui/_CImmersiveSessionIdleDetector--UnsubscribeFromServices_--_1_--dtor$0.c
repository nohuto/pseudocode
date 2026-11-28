/*
 * XREFs of _CImmersiveSessionIdleDetector::UnsubscribeFromServices_::_1_::dtor$0 @ 0x1803FDB33
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveSessionIdleDetector::UnsubscribeFromServices_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 10);
}
