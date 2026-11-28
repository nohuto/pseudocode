/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::TelemetryProtocolFilterDef__::_1_::dtor$2 @ 0x180165866
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::make_shared_Microsoft::Diagnostics::TelemetryProtocolFilterDef__::_1_::dtor_2(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 64),
    (const struct _GUID *)a2,
    a3);
}
