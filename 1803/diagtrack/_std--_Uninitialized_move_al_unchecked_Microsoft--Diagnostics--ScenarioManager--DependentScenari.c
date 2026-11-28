/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_____ptr64_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo____::_1_::catch$1 @ 0x1800E037E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@0AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@@Z @ 0x1800DEA70 (--$_Destroy_range@V-$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@st.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_____ptr64_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(
    *(Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **)(a2 + 88),
    *(Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **)(a2 + 80));
  throw;
}
