/*
 * XREFs of ?GetFailureEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1801FCE20
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18001FE7C (--$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?push_back@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@2@@Z @ 0x180133CA4 (-push_back@-$vector@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$s.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetFailureEscalationActions(__int64 a1, _QWORD *a2)
{
  std::_Mutex_base *v3; // rbp
  _OWORD *v4; // rbx
  _OWORD *v5; // rsi
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-28h]
  unsigned __int16 v9[12]; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v3 = xmmword_180382A90;
  v4 = *(_OWORD **)(a1 + 544);
  v5 = *(_OWORD **)(a1 + 552);
  while ( v4 != v5 )
  {
    *(_OWORD *)v9 = *v4;
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IActionDef>(
      v3,
      &v7,
      v9);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::push_back((__int64)a2, &v7);
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    ++v4;
  }
  return a2;
}
