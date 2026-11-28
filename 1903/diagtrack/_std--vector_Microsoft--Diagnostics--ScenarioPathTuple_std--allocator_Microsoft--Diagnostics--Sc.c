/*
 * XREFs of _std::vector_Microsoft::Diagnostics::ScenarioPathTuple_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioPathTuple__::_1_::catch$87 @ 0x18004725F
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@0@Z @ 0x18004C7AC (-_Destroy@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTuple@Dia.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::ScenarioPathTuple_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioPathTuple__::_1_::catch_87(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Destroy(a1, *(_QWORD *)(a2 + 112), *(_QWORD *)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), 40LL * *(_QWORD *)(a2 + 120));
  throw;
}
