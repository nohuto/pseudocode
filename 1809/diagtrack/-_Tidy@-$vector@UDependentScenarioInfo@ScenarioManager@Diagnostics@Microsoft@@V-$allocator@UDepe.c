/*
 * XREFs of ?_Tidy@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18010C708
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$29 @ 0x18010BFD6 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$29.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18010C934 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010C798 (--1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::_Tidy(__int64 a1)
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
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)(40 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v1) / 40LL)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
