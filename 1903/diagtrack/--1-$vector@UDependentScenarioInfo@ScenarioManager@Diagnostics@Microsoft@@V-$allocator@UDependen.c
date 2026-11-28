/*
 * XREFs of ??1?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18010B0B4
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$29 @ 0x18010A8EE (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$29.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010B144 (--1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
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
        v1 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)((char *)v1 + 40);
      }
      while ( v1 != v3 );
      v1 = *(Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **)a1;
    }
    std::_Deallocate<16,0>(v1, 40 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v1) / 40LL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
