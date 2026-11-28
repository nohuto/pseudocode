/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::EscalationWorkItemOverrides_Microsoft::Diagnostics::EscalationUploadAction_unsigned_short_const_____ptr64_bool_bool_bool_&___ptr64__::_1_::dtor$8 @ 0x1800B6BE9
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 */

void __fastcall std::make_shared_Microsoft::Diagnostics::EscalationWorkItemOverrides_Microsoft::Diagnostics::EscalationUploadAction_unsigned_short_const_____ptr64_bool_bool_bool_____ptr64__::_1_::dtor_8(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 56),
    (const struct _GUID *)(*(_QWORD *)(a2 + 96) + 16LL),
    a3);
}
