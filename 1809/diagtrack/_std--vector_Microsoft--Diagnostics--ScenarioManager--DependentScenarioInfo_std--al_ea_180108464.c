/*
 * XREFs of _std::vector_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_std::allocator_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo__::_1_::catch$30 @ 0x180108464
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@0@Z @ 0x18011C3B0 (-_Destroy@-$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$allocator@UD.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_std::allocator_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo__::_1_::catch_30(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::_Destroy(
    a1,
    *(_QWORD *)(a2 + 176),
    *(_QWORD *)(a2 + 56));
  std::_Deallocate<16,0>(*(void **)(a2 + 64), (const struct std::nothrow_t *)(40LL * *(_QWORD *)(a2 + 184)));
  throw;
}
