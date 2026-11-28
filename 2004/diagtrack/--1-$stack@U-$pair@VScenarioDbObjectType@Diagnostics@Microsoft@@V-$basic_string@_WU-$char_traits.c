/*
 * XREFs of ??1?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@QEAA@XZ @ 0x18015279C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::dtor$5 @ 0x1802A8B69 (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$3 @ 0x1802B2C3E (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::~stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>,std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>>(
        __int64 *a1)
{
  return std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::~deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>(a1);
}
