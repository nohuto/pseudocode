/*
 * XREFs of ??$_Buynode@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@?$_List_buy@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UScenarioDbLookupPair@Diagnostics@Microsoft@@PEAX@1@PEAU21@0AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@Z @ 0x18014F9CC
 * Callers:
 *     ??$emplace@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@Z @ 0x18014FFF0 (--$emplace@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@-$_Hash@V-$_Uset_traits@UScenar.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@@PEAX@2@PEAU32@0@Z @ 0x1800FED54 (-_Buynode0@-$_List_alloc@U-$_List_base_types@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@.c)
 */

_QWORD *__fastcall std::_List_buy<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Buynode<Microsoft::Diagnostics::ScenarioDbObjectType &,unsigned __int64 &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _WORD *a4,
        __int64 *a5)
{
  _QWORD *result; // rax
  __int64 v7; // rdx

  result = std::_List_alloc<std::_List_base_types<ProcessKey>>::_Buynode0(a1, a2, a3);
  v7 = *a5;
  *((_WORD *)result + 8) = *a4;
  result[3] = v7;
  return result;
}
