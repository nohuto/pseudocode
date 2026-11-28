/*
 * XREFs of _Microsoft::Diagnostics::Agent::SendAgentMessage_::_1_::dtor$0_0 @ 0x1800D01AD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Agent::SendAgentMessage_::_1_::dtor_0_0(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 40);
}
