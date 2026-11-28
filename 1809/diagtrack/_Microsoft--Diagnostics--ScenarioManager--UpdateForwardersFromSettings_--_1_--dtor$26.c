/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$26 @ 0x18011B1FB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18010C6FC (--1-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$pair@_KUTrig.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor_26(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~2u;
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::~vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(a2 + 1072);
  }
}
