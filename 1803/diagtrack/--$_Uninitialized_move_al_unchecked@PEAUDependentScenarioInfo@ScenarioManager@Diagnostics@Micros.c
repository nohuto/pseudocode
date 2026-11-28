/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234@00AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800E0318
 * Callers:
 *     ??$emplace_back@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1800E0E78 (--$emplace_back@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@-$vector@UDepende.c)
 * Callees:
 *     ??$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@1@QEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1800E0404 (--$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@U1234@@-$_Default_all.c)
 */

Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *__fastcall std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *,Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *,std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *a3)
{
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v3; // rbx
  __int64 v5; // rdi
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v7; // [rsp+50h] [rbp+18h]

  v7 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    while ( v5 != a2 )
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>::construct<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo,Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>(
        a1,
        v3,
        v5);
      v3 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)((char *)v3 + 288);
      v7 = v3;
      v5 += 288LL;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(a3, v7);
    throw;
  }
  return v3;
}
