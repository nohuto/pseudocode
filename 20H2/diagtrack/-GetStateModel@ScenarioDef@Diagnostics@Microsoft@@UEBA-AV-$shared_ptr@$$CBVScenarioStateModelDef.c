/*
 * XREFs of ?GetStateModel@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@XZ @ 0x1800250C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18002427C (--$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Di.c)
 */

volatile signed __int32 *__fastcall Microsoft::Diagnostics::ScenarioDef::GetStateModel(
        __int64 a1,
        volatile signed __int32 *a2)
{
  unsigned __int16 v4[12]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v4 = *(_OWORD *)(a1 + 480);
  Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ScenarioStateModelDef>(
    xmmword_180385AE0,
    a2,
    v4);
  return a2;
}
