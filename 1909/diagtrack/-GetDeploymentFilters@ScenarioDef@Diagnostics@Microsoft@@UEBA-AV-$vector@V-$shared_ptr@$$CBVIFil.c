/*
 * XREFs of ?GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180151230
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800F981C (--$_Emplace_reallocate@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18013B7A0 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetDeploymentFilters(__int64 a1, _QWORD *a2)
{
  Microsoft::Diagnostics::ScenarioObjectCache *v3; // rbp
  _OWORD *v4; // rdi
  _OWORD *v5; // rsi
  __int64 v6; // rdx
  std::_Ref_count_base *v8[2]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v9[12]; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v3 = (Microsoft::Diagnostics::ScenarioObjectCache *)*((_QWORD *)&xmmword_180386460 + 1);
  v4 = *(_OWORD **)(a1 + 488);
  v5 = *(_OWORD **)(a1 + 496);
  while ( v4 != v5 )
  {
    *(_OWORD *)v9 = *v4;
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IFilterDef>(v3, v8, v9);
    v6 = a2[1];
    if ( a2[2] == v6 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
        a2,
        (_QWORD *)v6,
        v8);
    }
    else
    {
      *(std::_Ref_count_base **)v6 = v8[0];
      *(std::_Ref_count_base **)(v6 + 8) = v8[1];
      *(_OWORD *)v8 = 0LL;
      a2[1] += 16LL;
    }
    if ( v8[1] )
      std::_Ref_count_base::_Decref(v8[1]);
    ++v4;
  }
  return a2;
}
