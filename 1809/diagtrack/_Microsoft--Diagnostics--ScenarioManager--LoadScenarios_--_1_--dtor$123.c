/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_1_::dtor$123 @ 0x180113DE5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_1_::dtor_123(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 144),
    (const struct _GUID *)a2,
    a3);
}
