/*
 * XREFs of ??1?$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800E2C00
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$22 @ 0x1800E2393 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$23 @ 0x1800E23A6 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$2 @ 0x1800E26C6 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState_::_1_::dtor$4 @ 0x1800E27DD (_Microsoft--Diagnostics--ScenarioStorageState--ScenarioStorageState_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState_::_1_::dtor$5 @ 0x1800E27F0 (_Microsoft--Diagnostics--ScenarioStorageState--ScenarioStorageState_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$2_0 @ 0x180103A80 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$2_0.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef_::_1_::dtor$1 @ 0x18011B79D (_Microsoft--Diagnostics--ScenarioStateModelDef--ScenarioStateModelDef_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef_::_1_::dtor$2 @ 0x18011B7AD (_Microsoft--Diagnostics--ScenarioStateModelDef--ScenarioStateModelDef_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$21 @ 0x1801635A2 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers_::_1_::dtor$1 @ 0x180164B29 (_Microsoft--Diagnostics--AgentETWConsumer--GetAgentScenarioTriggers_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800D2650 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?clear@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801769B8 (-clear@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 */

void __fastcall std::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>::~unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>(
        __int64 a1)
{
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(a1 + 24);
  std::list<Microsoft::Diagnostics::ITriggerInst *>::clear(a1 + 8);
  std::_Deallocate(*(char **)(a1 + 8), 1uLL, 0x18uLL);
}
