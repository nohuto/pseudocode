/*
 * XREFs of ??1?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800E2C8C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$31 @ 0x1800E2437 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$31.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E2D14 (--1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::~vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>(
        __int64 a1)
{
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v1; // rbx
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v3; // rsi

  v1 = *(Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo::~DependentScenarioInfo(v1);
        v1 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)((char *)v1 + 288);
      }
      while ( v1 != v3 );
      v1 = *(Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **)a1;
    }
    std::_Deallocate((char *)v1, (*(_QWORD *)(a1 + 16) - (_QWORD)v1) / 288LL, 0x120uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
