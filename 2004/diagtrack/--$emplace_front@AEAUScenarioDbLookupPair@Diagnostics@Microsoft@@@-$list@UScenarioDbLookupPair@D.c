/*
 * XREFs of ??$emplace_front@AEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@AEAU234@@Z @ 0x180148BB8
 * Callers:
 *     ??$emplace@AEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x180148B64 (--$emplace@AEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@UScenarioDbL.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::emplace_front<Microsoft::Diagnostics::ScenarioDbLookupPair &>(
        __int64 **a1,
        _OWORD *a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rdi
  _QWORD *v6; // rax

  v4 = **a1;
  if ( a1[1] == (__int64 *)0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("list<T> too long");
  v5 = *(_QWORD **)(v4 + 8);
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *((_OWORD *)v6 + 1) = *a2;
  *v6 = v4;
  v6[1] = v5;
  a1[1] = (__int64 *)((char *)a1[1] + 1);
  *(_QWORD *)(v4 + 8) = v6;
  *v5 = v6;
  return **a1 + 16;
}
