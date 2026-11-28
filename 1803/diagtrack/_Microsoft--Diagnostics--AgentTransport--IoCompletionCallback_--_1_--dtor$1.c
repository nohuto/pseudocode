/*
 * XREFs of _Microsoft::Diagnostics::AgentTransport::IoCompletionCallback_::_1_::dtor$1 @ 0x1800C9491
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentTransport::IoCompletionCallback_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 56);
}
