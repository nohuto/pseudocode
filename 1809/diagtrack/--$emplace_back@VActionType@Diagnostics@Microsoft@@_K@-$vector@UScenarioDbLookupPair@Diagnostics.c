/*
 * XREFs of ??$emplace_back@VActionType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAVActionType@34@$$QEA_K@Z @ 0x18014E2B0
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x1801504C0 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAVActionType@34@$$QEA_K@Z @ 0x18014DC4C (--$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@_K@-$vector@UScenarioDbLookupPair@Diag.c)
 *     ?ConvertActionTypeToScenarioDbObjectType@ScenarioDbLookupPair@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x18014EC68 (-ConvertActionTypeToScenarioDbObjectType@ScenarioDbLookupPair@Diagnostics@Microsoft@@SA-AVScenar.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::emplace_back<Microsoft::Diagnostics::ActionType,unsigned __int64>(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 *a3)
{
  __int64 v3; // rsi
  __int64 v5; // rbx
  unsigned __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) == v3 )
    return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ActionType,unsigned __int64>(
             (char **)a1,
             *(char **)(a1 + 8),
             a2,
             a3);
  v5 = *a3;
  Microsoft::Diagnostics::ScenarioDbLookupPair::ConvertActionTypeToScenarioDbObjectType(*(_QWORD *)(a1 + 8), *a2);
  *(_QWORD *)(v3 + 8) = v5;
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 16;
  return result;
}
