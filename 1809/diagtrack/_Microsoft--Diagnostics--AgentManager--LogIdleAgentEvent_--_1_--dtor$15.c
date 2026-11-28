/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent_::_1_::dtor$15 @ 0x1800D752D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent_::_1_::dtor_15(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[6], a2, a3);
}
