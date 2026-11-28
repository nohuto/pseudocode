/*
 * XREFs of ?GetAllAddedTraceDbKeys@TraceSlot@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x180189FD8
 * Callers:
 *     ?GetAllAddedTraceDbKeys@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1801878D4 (-GetAllAddedTraceDbKeys@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@UScen.c)
 * Callees:
 *     ??0?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@QEAA@XZ @ 0x18010B484 (--0-$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U-$hash@UScenarioDbLookupPair@Di.c)
 *     ??$emplace@AEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1801888A0 (--$emplace@AEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@UScenarioDbL.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::TraceSlot::GetAllAddedTraceDbKeys(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // r14
  _QWORD *i; // rbx
  __int64 v6; // rbp
  __int64 j; // rdi
  _QWORD *v8; // r14
  _QWORD *k; // rbx
  __int64 v10; // rbp
  __int64 m; // rdi
  _BYTE v13[48]; // [rsp+28h] [rbp-30h] BYREF

  std::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::unordered_set<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>(a2);
  v4 = *(_QWORD **)(a1 + 72);
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    v6 = i[5];
    for ( j = i[4]; j != v6; j += 16LL )
      std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair &>(
        (__int64)a2,
        (__int64)v13,
        (_OWORD *)(*(_QWORD *)j + 16LL));
  }
  v8 = *(_QWORD **)(a1 + 200);
  for ( k = (_QWORD *)*v8; k != v8; k = (_QWORD *)*k )
  {
    v10 = k[5];
    for ( m = k[4]; m != v10; m += 16LL )
      std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbLookupPair &>(
        (__int64)a2,
        (__int64)v13,
        (_OWORD *)(*(_QWORD *)m + 16LL));
  }
  return a2;
}
