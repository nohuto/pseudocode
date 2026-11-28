/*
 * XREFs of ?GetSelfDiagnosisTrace@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180151630
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18014EF5C (--$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetSelfDiagnosisTrace(__int64 a1, _QWORD *a2)
{
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 v5[12]; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_WORD *)(a1 + 456) == 45 )
  {
    *(_OWORD *)v5 = *(_OWORD *)(a1 + 456);
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::SelfDiagProfileDef>(
      *((Microsoft::Diagnostics::ScenarioObjectCache **)&xmmword_180386460 + 1),
      v4,
      v5);
    *a2 = v4[0];
    a2[1] = v4[1];
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  return a2;
}
