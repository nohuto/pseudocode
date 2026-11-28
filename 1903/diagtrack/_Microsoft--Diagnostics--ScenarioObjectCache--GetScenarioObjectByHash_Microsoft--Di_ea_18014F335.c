/*
 * XREFs of _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ToggleTraceActionDef__::_1_::catch$142 @ 0x18014F335
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180039F10 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@QEAA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18013F684 (-erase@-$_Hash@V-$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenar_ea_18013F684.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ToggleTraceActionDef__::_1_::catch_142(
        __int64 a1,
        _QWORD *a2)
{
  wil *v3; // rcx
  unsigned int v4; // r8d
  _QWORD *v5; // rax

  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::erase(
    (_QWORD *)(a2[16] + 96LL),
    a2[18]);
  v4 = wil::ResultFromCaughtException(v3);
  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)xmmword_180381350 + 152LL))(xmmword_180381350, v4);
  v5 = (_QWORD *)a2[13];
  *v5 = 0LL;
  v5[1] = 0LL;
  return &loc_18014F2D2;
}
