/*
 * XREFs of _Microsoft::Diagnostics::AgentTransport::Connect_::_1_::dtor$8 @ 0x1800C8F65
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AgentTransport::Connect_::_1_::dtor_8(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 184),
    (const struct _GUID *)(*(_QWORD *)(a2 + 176) + 16LL),
    a3);
}
