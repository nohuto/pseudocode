/*
 * XREFs of ?_Tidy@?$vector@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18010F7AC
 * Callers:
 *     ??1?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800D268C (--1-$vector@V-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U-$default_delete@VITriggerDef@Dia.c)
 *     ??1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D2A28 (--1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E2E7C (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3358 (--1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3474 (--1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E379C (--4-$vector@V-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U-$default_delete@VITriggerDef@Dia.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$10 @ 0x18010F6D3 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$11 @ 0x18010F6E6 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$12 @ 0x18010F6F9 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$13 @ 0x18010F70C (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$13.c)
 *     ??_GScenarioStateModelDef@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18010FD54 (--_GScenarioStateModelDef@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x18011B920 (-Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180163688 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z @ 0x180164580 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>::_Tidy(__int64 a1)
{
  char *v1; // rbx
  char *v3; // rsi

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        if ( *(_QWORD *)v1 )
          (***(void (__fastcall ****)(_QWORD, __int64))v1)(*(_QWORD *)v1, 1LL);
        v1 += 8;
      }
      while ( v1 != v3 );
      v1 = *(char **)a1;
    }
    std::_Deallocate(v1, (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v1) >> 3, 8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
