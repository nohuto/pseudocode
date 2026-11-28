/*
 * XREFs of _Microsoft::Diagnostics::EventMonitorManager::Load_::_1_::dtor$72 @ 0x1801B7521
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventMonitorManager::Load_::_1_::dtor_72(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 40),
    (const struct _GUID *)(*(_QWORD *)(a2 + 32) + 16LL),
    a3);
}
