/*
 * XREFs of _Microsoft::Diagnostics::ETWForwarder::ETWForwarder_::_1_::dtor$10 @ 0x1801C6998
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::ETWForwarder_::_1_::dtor_10(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 48),
    (const struct _GUID *)a2,
    a3);
}
