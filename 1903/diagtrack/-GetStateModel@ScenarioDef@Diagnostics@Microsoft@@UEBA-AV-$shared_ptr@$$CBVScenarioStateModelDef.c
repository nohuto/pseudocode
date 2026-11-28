/*
 * XREFs of ?GetStateModel@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180151B20
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18013CE80 (--$GetScenarioObjectByHash@VScenarioStateModelDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Di.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetStateModel(__int64 a1, _QWORD *a2)
{
  unsigned __int16 v4[12]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v4 = *(_OWORD *)(a1 + 472);
  Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ScenarioStateModelDef>(
    *((Microsoft::Diagnostics::ScenarioObjectCache **)&xmmword_180381350 + 1),
    a2,
    v4);
  return a2;
}
