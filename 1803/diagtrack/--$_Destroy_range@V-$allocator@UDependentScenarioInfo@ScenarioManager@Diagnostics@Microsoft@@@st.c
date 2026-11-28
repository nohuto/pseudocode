/*
 * XREFs of ??$_Destroy_range@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@0AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@@Z @ 0x1800DEA70
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_____ptr64_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_____ptr64_std::allocator_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo____::_1_::catch$1 @ 0x1800E037E (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--ScenarioManager--DependentScenari.c)
 * Callees:
 *     ??1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E2D14 (--1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(
        Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *this,
        Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *a2)
{
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo::~DependentScenarioInfo(v3);
      v3 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)((char *)v3 + 288);
    }
    while ( v3 != a2 );
  }
}
