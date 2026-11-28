/*
 * XREFs of ?SwitchoverNewOsForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800EC7DC
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800EF038 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerDataType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800751A8 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x1800E75A8 (-GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA-AV-$vector@PEBVETWForwarder@D.c)
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x18015B3C8 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801B79D8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1801B79D8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioManager::SwitchoverNewOsForwardersToActive(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::ETWConsumer *v4; // r14
  __int64 v5; // rdi
  _QWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // [rsp+28h] [rbp-48h] BYREF
  std::_Ref_count_base *v9; // [rsp+30h] [rbp-40h]
  void *v10[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h]
  void *v12[4]; // [rsp+50h] [rbp-20h] BYREF

  v4 = (Microsoft::Diagnostics::ETWConsumer *)*Microsoft::Diagnostics::TriggerListener::GetConsumer(
                                                 xmmword_1802D6808,
                                                 &v8,
                                                 1u);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  v5 = a1 + 216;
  Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(v12, (_QWORD **)v5);
  Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(v10, (_QWORD **)a2);
  Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState(v4);
  if ( v10[0] )
  {
    std::_Deallocate((char *)v10[0], (signed __int64)(v11 - (unsigned __int64)v10[0]) >> 3, 8uLL);
    *(_OWORD *)v10 = 0LL;
    v11 = 0LL;
  }
  if ( v12[0] )
    std::_Deallocate((char *)v12[0], ((char *)v12[2] - (char *)v12[0]) >> 3, 8uLL);
  if ( v5 != a2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>::clear(v5);
    v6 = *(_QWORD **)v5;
    *(_QWORD *)v5 = *(_QWORD *)a2;
    *(_QWORD *)a2 = v6;
    v7 = *(_QWORD *)(v5 + 8);
    *(_QWORD *)(v5 + 8) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 8) = v7;
  }
}
