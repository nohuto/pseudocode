/*
 * XREFs of ??0?$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800E1958
 * Callers:
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E1A98 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E26D8 (--0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801039C4 (--0ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011B618 (--0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z @ 0x18016302C (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z @ 0x180164580 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ??0?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA@AEBV?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@1@AEBV?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x1800E17E0 (--0-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare_ea_1800E17E0.c)
 */

__int64 __fastcall std::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>(
        __int64 a1)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]

  v4 = HIDWORD(a1);
  v3 = 0;
  std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>(
    a1,
    &v3);
  return a1;
}
