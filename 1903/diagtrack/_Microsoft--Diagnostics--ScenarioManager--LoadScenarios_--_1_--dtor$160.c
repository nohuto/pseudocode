/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_1_::dtor$160 @ 0x1801135BF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_1_::dtor_160(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 64),
    (const struct _GUID *)a2,
    a3);
}
