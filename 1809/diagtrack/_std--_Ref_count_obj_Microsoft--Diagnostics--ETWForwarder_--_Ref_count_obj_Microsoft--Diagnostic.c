/*
 * XREFs of _std::_Ref_count_obj_Microsoft::Diagnostics::ETWForwarder_::_Ref_count_obj_Microsoft::Diagnostics::ETWForwarder___GUID_const_&___ptr64_unsigned___int64_const_&___ptr64_unsigned_char_wchar_t_const_(&___ptr64)[33]__::_1_::dtor$0 @ 0x1800F808F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj_Microsoft::Diagnostics::ETWForwarder_::_Ref_count_obj_Microsoft::Diagnostics::ETWForwarder___GUID_const_____ptr64_unsigned___int64_const_____ptr64_unsigned_char_wchar_t_const______ptr64__33___::_1_::dtor_0(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 96),
    (const struct _GUID *)a2,
    a3);
}
