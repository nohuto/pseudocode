/*
 * XREFs of ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800F6DB4
 * Callers:
 *     ??1?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x1800F3E24 (--1-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F5CE8 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x1800F6410 (-ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180154650 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B417C (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801BE5D8 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801DF46C (--1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801DF5C0 (-Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?NotifySettingUpdate@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801DFCB0 (-NotifySettingUpdate@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E1530 (--_EAriaTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180224230 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@Z @ 0x180077464 (-_Erase@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::clear(
        _QWORD *a1)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *a1;
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Erase(
    (__int64)a1,
    *(void **)(*a1 + 8LL));
  *(_QWORD *)(*a1 + 8LL) = v2;
  *(_QWORD *)*a1 = v2;
  result = *a1;
  *(_QWORD *)(*a1 + 16LL) = v2;
  a1[1] = 0LL;
  return result;
}
