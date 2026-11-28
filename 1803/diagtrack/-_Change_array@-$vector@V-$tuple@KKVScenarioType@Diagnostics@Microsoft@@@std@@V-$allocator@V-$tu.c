/*
 * XREFs of ?_Change_array@?$vector@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@V?$allocator@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@2@_K1@Z @ 0x180106014
 * Callers:
 *     ??$emplace_back@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@?$vector@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@V?$allocator@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x180103868 (--$emplace_back@V-$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@-$vector@V-$tuple@KKVScen.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::vector<std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v6; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
    std::_Deallocate(v6, (*(_QWORD *)(a1 + 16) - (_QWORD)v6) / 12LL, 0xCuLL);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 12 * a3;
  result = 3 * a4;
  *(_QWORD *)(a1 + 16) = a2 + 12 * a4;
  return result;
}
