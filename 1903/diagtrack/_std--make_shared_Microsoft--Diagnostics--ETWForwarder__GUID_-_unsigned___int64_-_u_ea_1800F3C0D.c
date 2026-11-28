/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::ETWForwarder__GUID_&_unsigned___int64_&_unsigned_char_&__::_1_::dtor$2 @ 0x1800F3C0D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::make_shared_Microsoft::Diagnostics::ETWForwarder__GUID___unsigned___int64___unsigned_char____::_1_::dtor_2(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 112),
    (const struct _GUID *)a2,
    a3);
}
