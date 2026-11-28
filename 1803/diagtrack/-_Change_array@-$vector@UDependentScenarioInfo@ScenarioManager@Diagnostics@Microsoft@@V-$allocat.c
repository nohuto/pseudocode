/*
 * XREFs of ?_Change_array@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@_K1@Z @ 0x1800EFB48
 * Callers:
 *     ??$emplace_back@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1800E0E78 (--$emplace_back@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@-$vector@UDepende.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E2D14 (--1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v4; // rbx
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v9; // rbp
  __int64 result; // rax

  v4 = *(Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **)(a1 + 8);
    if ( v4 != v9 )
    {
      do
      {
        Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo::~DependentScenarioInfo(v4);
        v4 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)((char *)v4 + 288);
      }
      while ( v4 != v9 );
      v4 = *(Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **)a1;
    }
    std::_Deallocate((char *)v4, (*(_QWORD *)(a1 + 16) - (_QWORD)v4) / 288LL, 0x120uLL);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 288 * a3;
  result = a2 + 288 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
