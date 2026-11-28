/*
 * XREFs of ?IsTracingActionType@ScenarioDbLookupPair@Diagnostics@Microsoft@@SA_NVScenarioDbObjectType@23@@Z @ 0x18014FB78
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x18014F300 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ScenarioDbLookupPair::IsTracingActionType(__int16 a1)
{
  return a1 == 22 || a1 == 26 || a1 == 29 || a1 == 33 || a1 == 37 || a1 == 39;
}
