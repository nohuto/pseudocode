/*
 * XREFs of _std::_Ref_count_obj_Microsoft::Diagnostics::LastBootTimeMetadata_::_Ref_count_obj_Microsoft::Diagnostics::LastBootTimeMetadata____::_1_::dtor$1 @ 0x1800D67AD
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 */

void __fastcall std::_Ref_count_obj_Microsoft::Diagnostics::LastBootTimeMetadata_::_Ref_count_obj_Microsoft::Diagnostics::LastBootTimeMetadata____::_1_::dtor_1(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 72),
    (const struct _GUID *)(*(_QWORD *)(a2 + 64) + 16LL),
    a3);
}
