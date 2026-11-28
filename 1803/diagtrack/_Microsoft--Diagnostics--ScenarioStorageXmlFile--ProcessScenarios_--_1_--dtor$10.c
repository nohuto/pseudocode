/*
 * XREFs of _Microsoft::Diagnostics::ScenarioStorageXmlFile::ProcessScenarios_::_1_::dtor$10 @ 0x180105DC3
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::ProcessScenarios_::_1_::dtor_10(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 72),
    (const struct _GUID *)(*(_QWORD *)(a2 + 64) + 16LL),
    a3);
}
