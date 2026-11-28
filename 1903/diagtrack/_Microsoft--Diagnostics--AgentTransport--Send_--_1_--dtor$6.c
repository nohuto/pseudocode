/*
 * XREFs of _Microsoft::Diagnostics::AgentTransport::Send_::_1_::dtor$6 @ 0x1800E6C63
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentTransport::Send_::_1_::dtor_6(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 48),
    (const struct _GUID *)a2,
    a3);
}
