/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::TimeTriggerInst_Microsoft::Diagnostics::TimeTriggerDef_const_&___ptr64__::_1_::dtor$4 @ 0x1800F3286
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 */

void __fastcall std::make_shared_Microsoft::Diagnostics::TimeTriggerInst_Microsoft::Diagnostics::TimeTriggerDef_const_____ptr64__::_1_::dtor_4(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 96),
    (const struct _GUID *)(*(_QWORD *)(a2 + 80) + 16LL),
    a3);
}
