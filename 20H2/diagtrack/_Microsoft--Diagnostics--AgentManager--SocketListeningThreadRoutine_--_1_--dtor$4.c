/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::SocketListeningThreadRoutine_::_1_::dtor$4 @ 0x1802BE1A7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentManager::SocketListeningThreadRoutine_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 208);
}
