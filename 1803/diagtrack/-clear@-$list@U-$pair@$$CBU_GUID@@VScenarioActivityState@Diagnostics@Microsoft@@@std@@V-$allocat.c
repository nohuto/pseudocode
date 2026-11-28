/*
 * XREFs of ?clear@?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1800C2968
 * Callers:
 *     ??1?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800B719C (--1-$list@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V-$allocator@U.c)
 *     ??1?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@UHashGuid@General@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@9@@std@@QEAA@XZ @ 0x1800B71E4 (--1-$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@UHashGuid@General@Utils.c)
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1800BC2AC (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEAUtagDIAGTRACK_SCENARIO_IN.c)
 *     ??1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3474 (--1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x1800F09C0 (-clear@-$_Hash@V-$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V-$_Uhash_c.c)
 *     ??1ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x180106F1C (--1ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010700C (--4-$_Hash@V-$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 *     ?SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXV?$unordered_map@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@UHashGuid@General@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@9@@std@@@Z @ 0x1801077E0 (-SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXV-$unordered_map@U_GUID@@VScen.c)
 *     ?_Copy@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXAEBV12@@Z @ 0x1801079B8 (-_Copy@-$_Hash@V-$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V-$_Uhash_c.c)
 *     ?OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180151EE4 (-OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::clear(__int64 a1)
{
  char **v1; // rax
  char *v3; // rcx
  char *v4; // rbx

  v1 = *(char ***)a1;
  v3 = **(char ***)a1;
  *v1 = (char *)v1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v3 != *(char **)a1 )
  {
    do
    {
      v4 = *(char **)v3;
      std::_Deallocate(v3, 1uLL, 0x28uLL);
      v3 = v4;
    }
    while ( v4 != *(char **)a1 );
  }
}
