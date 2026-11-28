/*
 * XREFs of _StringFeedbackEngineInternal::_ProcessClickEvent_::_1_::dtor$5 @ 0x180236941
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StringFeedbackEngineInternal::_ProcessClickEvent_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 48);
}
