/*
 * XREFs of _StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor$2 @ 0x180235A96
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StringFeedbackEngineInternal::StringFeedbackEngineInternal_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)(*(_QWORD *)(a2 + 80) + 24LL));
}
