/*
 * XREFs of _Microsoft::Diagnostics::HttpSessionManager::GetSession_::_1_::dtor$37 @ 0x1800CBE6F
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::HttpSessionManager::GetSession_::_1_::dtor_37(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 136),
    (const struct _GUID *)(*(_QWORD *)(a2 + 256) + 16LL),
    a3);
}
