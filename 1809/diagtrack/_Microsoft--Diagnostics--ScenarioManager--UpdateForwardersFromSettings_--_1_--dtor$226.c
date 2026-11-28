/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$226 @ 0x18011B16B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor_226(
        __int64 a1,
        __int64 a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    *(Microsoft::Diagnostics::MiniSlot **)(a2 + 80),
    (const struct _GUID *)a2,
    a3);
}
