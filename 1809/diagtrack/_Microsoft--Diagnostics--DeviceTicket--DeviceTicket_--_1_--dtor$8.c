/*
 * XREFs of _Microsoft::Diagnostics::DeviceTicket::DeviceTicket_::_1_::dtor$8 @ 0x1800D4822
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::DeviceTicket::DeviceTicket_::_1_::dtor_8(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 88),
    (const struct _GUID *)a2,
    a3);
}
