/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults_::_1_::dtor$4 @ 0x18011BDF5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults_::_1_::dtor_4(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&a2[8], a2, a3);
}
