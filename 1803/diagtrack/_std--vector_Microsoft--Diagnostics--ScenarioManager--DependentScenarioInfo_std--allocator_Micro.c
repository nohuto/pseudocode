/*
 * XREFs of _std::vector_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_std::allocator_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo___::emplace_back_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo__::_1_::catch$67 @ 0x1800E0FB7
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E2D14 (--1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_std::allocator_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo___::emplace_back_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo__::_1_::catch_67(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 128);
  if ( *(_BYTE *)(a2 + 112) )
    Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo::~DependentScenarioInfo((Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)&v3[288 * *(_QWORD *)(a2 + 48)]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 136), 0x120uLL);
  throw;
}
