/*
 * XREFs of ?_Destroy@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@0@Z @ 0x18011BE54
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_std::allocator_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo__::_1_::catch$30 @ 0x180106621 (_std--vector_Microsoft--Diagnostics--ScenarioManager--DependentScenarioInfo_std--al_ea_180106621.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180112748 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010AEC0 (--1DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::_Destroy(
        __int64 a1,
        __int64 **a2,
        __int64 **a3)
{
  __int64 **v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo::~DependentScenarioInfo(v4);
      v4 += 5;
    }
    while ( v4 != a3 );
  }
}
