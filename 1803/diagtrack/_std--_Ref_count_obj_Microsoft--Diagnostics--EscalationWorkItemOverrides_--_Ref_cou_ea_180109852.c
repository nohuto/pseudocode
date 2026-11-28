/*
 * XREFs of _std::_Ref_count_obj_Microsoft::Diagnostics::EscalationWorkItemOverrides_::_Ref_count_obj_Microsoft::Diagnostics::EscalationWorkItemOverrides____::_1_::dtor$1 @ 0x180109852
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 */

void __fastcall std::_Ref_count_obj_Microsoft::Diagnostics::EscalationWorkItemOverrides_::_Ref_count_obj_Microsoft::Diagnostics::EscalationWorkItemOverrides____::_1_::dtor_1(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 88),
    (const struct _GUID *)(*(_QWORD *)(a2 + 80) + 16LL),
    a3);
}
