/*
 * XREFs of _StringFeedbackEngineInternal::UpdateOwnerWindow_::_1_::dtor$0 @ 0x180236E19
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StringFeedbackEngineInternal::UpdateOwnerWindow_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((std::unique_lock<std::mutex> *)(a2 + 72));
}
