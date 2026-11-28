/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItem::CreateFromAgentMessage_::_1_::dtor$35 @ 0x180144258
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateFromAgentMessage_::_1_::dtor_35(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 104),
    (const struct _GUID *)a2,
    a3);
}
