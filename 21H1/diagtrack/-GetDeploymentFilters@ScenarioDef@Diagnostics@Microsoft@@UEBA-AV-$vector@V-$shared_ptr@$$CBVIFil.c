/*
 * XREFs of ?GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1801FE1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180092060 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x180094828 (--$_Emplace_reallocate@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetDeploymentFilters(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::ScenarioObjectCache *v3; // rbp
  _OWORD *v4; // rdi
  _OWORD *v5; // rsi
  __int64 v6; // rdx
  std::_Ref_count_base *v8[2]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int16 v9[12]; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v3 = xmmword_180380900;
  v4 = *(_OWORD **)(a1 + 496);
  v5 = *(_OWORD **)(a1 + 504);
  while ( v4 != v5 )
  {
    *(_OWORD *)v9 = *v4;
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IFilterDef>(
      v3,
      (ULONGLONG *)v8,
      v9);
    v6 = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(a2 + 16) == v6 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
        (char **)a2,
        (char *)v6,
        v8);
    }
    else
    {
      *(std::_Ref_count_base **)v6 = v8[0];
      *(std::_Ref_count_base **)(v6 + 8) = v8[1];
      *(_OWORD *)v8 = 0LL;
      *(_QWORD *)(a2 + 8) += 16LL;
    }
    if ( v8[1] )
      std::_Ref_count_base::_Decref(v8[1]);
    ++v4;
  }
  return a2;
}
