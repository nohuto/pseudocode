/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAV?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@0@PEAV10@00AEAV?$allocator@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18010381C
 * Callers:
 *     ??$emplace_back@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@?$vector@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@V?$allocator@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x180103868 (--$emplace_back@V-$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@-$vector@V-$tuple@KKVScen.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked<std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType> *,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType> *,std::allocator<std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  try
  {
    while ( a1 != a2 )
    {
      *(_QWORD *)a3 = *(_QWORD *)a1;
      *(_DWORD *)(a3 + 8) = *(_DWORD *)(a1 + 8);
      a3 += 12LL;
      a1 += 12LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
