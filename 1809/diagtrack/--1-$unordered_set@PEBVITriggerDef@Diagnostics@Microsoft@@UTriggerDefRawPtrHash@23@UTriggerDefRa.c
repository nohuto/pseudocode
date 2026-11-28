/*
 * XREFs of ??1?$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801B6464
 * Callers:
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$18 @ 0x1801B6343 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers_::_1_::dtor$1 @ 0x1801B7ABB (_Microsoft--Diagnostics--AgentETWConsumer--GetAgentScenarioTriggers_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C868 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?clear@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801B97DC (-clear@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 */

void __fastcall std::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>::~unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>(
        __int64 a1)
{
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(a1 + 24);
  std::list<Microsoft::Diagnostics::ITriggerInst *>::clear(a1 + 8);
  std::_Deallocate<16,0>(*(void **)(a1 + 8), (const struct std::nothrow_t *)0x18);
}
