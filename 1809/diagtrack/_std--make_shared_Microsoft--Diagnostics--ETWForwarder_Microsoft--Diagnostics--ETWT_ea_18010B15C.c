/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::ETWForwarder_Microsoft::Diagnostics::ETWTriggerDef_&___ptr64_bool__::_1_::dtor$2 @ 0x18010B15C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::make_shared_Microsoft::Diagnostics::ETWForwarder_Microsoft::Diagnostics::ETWTriggerDef_____ptr64_bool__::_1_::dtor_2(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 80),
    (const struct _GUID *)a2,
    a3);
}
