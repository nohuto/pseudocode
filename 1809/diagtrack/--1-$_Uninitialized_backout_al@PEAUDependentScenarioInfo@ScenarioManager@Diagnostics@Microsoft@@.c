/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18010C358
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_std::allocator_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo__::_1_::dtor$23 @ 0x18010844C (_std--vector_Microsoft--Diagnostics--ScenarioManager--DependentScenarioInfo_std--allocator_Micro.c)
 *     _std::vector_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_std::allocator_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo__::_1_::dtor$27 @ 0x180108458 (_std--vector_Microsoft--Diagnostics--ScenarioManager--DependentScenarioInfo_std--al_ea_180108458.c)
 *     _std::_Uninitialized_copy_al_unchecked_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_____ptr64_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo____::_1_::dtor$0 @ 0x18010A887 (_std--_Uninitialized_copy_al_unchecked_Microsoft--Diagnostics--ScenarioManager--DependentScenari.c)
 * Callees:
 *     ??1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010C798 (--1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Uninitialized_backout_al<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *>::~_Uninitialized_backout_al<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *>(
        Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **a1)
{
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v1; // rdi
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *i; // rbx

  v1 = a1[1];
  for ( i = *a1; i != v1; i = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)((char *)i + 40) )
    Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo::~DependentScenarioInfo(i);
}
