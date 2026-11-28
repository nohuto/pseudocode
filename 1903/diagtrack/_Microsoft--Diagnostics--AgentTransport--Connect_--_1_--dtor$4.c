/*
 * XREFs of _Microsoft::Diagnostics::AgentTransport::Connect_::_1_::dtor$4 @ 0x1800E5EF3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentTransport::Connect_::_1_::dtor_4(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 80),
    (const struct _GUID *)a2,
    a3);
}
