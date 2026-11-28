/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent_::_1_::dtor$8 @ 0x1800D74F8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent_::_1_::dtor_8(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[8], a2, a3);
}
