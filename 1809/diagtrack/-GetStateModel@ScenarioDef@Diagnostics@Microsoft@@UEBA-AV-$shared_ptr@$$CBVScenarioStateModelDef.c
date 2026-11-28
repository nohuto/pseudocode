/*
 * XREFs of ?GetStateModel@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18014FB40
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18013A384 (--$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Di.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetStateModel(__int64 a1, _QWORD *a2)
{
  unsigned __int16 v4[12]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v4 = *(_OWORD *)(a1 + 504);
  Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ScenarioStateModelDef>(
    xmmword_180345070,
    a2,
    v4);
  return a2;
}
