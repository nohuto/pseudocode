/*
 * XREFs of _Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage_::_1_::dtor$0 @ 0x1800C7E1E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 56);
}
