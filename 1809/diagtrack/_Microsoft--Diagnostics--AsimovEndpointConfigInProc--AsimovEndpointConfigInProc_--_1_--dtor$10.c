/*
 * XREFs of _Microsoft::Diagnostics::AsimovEndpointConfigInProc::AsimovEndpointConfigInProc_::_1_::dtor$10 @ 0x18021910D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::AsimovEndpointConfigInProc_::_1_::dtor_10(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 88),
    (const struct _GUID *)a2,
    a3);
}
