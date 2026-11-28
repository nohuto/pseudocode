/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::SendEscalationRequestMessageToAgent_::_1_::dtor$1 @ 0x1800D8C2C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentManager::SendEscalationRequestMessageToAgent_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 80);
}
