/*
 * XREFs of ??1?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x1800C3BAC
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C3954 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ??1AggregationTableEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C4680 (--1AggregationTableEntry@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18022B5D4 (--1-$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRa.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18022B5E0 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x18022C2A4 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180020E74 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x1800C4ACC (--$_Free_non_head@V-$allocator@U-$_List_node@PEBVITriggerDef@Diagnostics@Microsoft@@PEAX@std@@@s.c)
 */

void __fastcall std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::~_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>(
        __int64 a1)
{
  __int64 v2; // rcx

  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)(a1 + 24));
  std::_List_node<Microsoft::Diagnostics::ITriggerDef const *,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::Diagnostics::ITriggerDef const *,void *>>>(
    v2,
    *(_QWORD *)(a1 + 8));
  std::_Deallocate<16,0>(*(char **)(a1 + 8), (const struct std::nothrow_t *)0x18);
}
