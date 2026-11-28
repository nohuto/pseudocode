/*
 * XREFs of _Windows::Internal::Feedback::CreateStringFeedbackEngineInternal_::_1_::dtor$0 @ 0x1802365AE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::Feedback::CreateStringFeedbackEngineInternal_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 12);
}
