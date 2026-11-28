/*
 * XREFs of _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$28 @ 0x1801B6233
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor_28(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 64),
    (const struct _GUID *)a2,
    a3);
}
