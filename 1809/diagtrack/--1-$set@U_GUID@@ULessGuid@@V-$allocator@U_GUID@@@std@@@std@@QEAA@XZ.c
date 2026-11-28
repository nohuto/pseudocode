/*
 * XREFs of ??1?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x18008895C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$24 @ 0x18010BF77 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$16 @ 0x1801B631D (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList_::_1_::dtor$2 @ 0x1801B91E8 (_Microsoft--Diagnostics--AgentETWConsumer--UpdateDisallowList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession_::_1_::dtor$2 @ 0x1801B9557 (_Microsoft--Diagnostics--AgentETWConsumer--UpdateEtwSession_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EtwSession::ImportAllEnabledGroupsFromEtwLogger_::_1_::dtor$0 @ 0x1801CC718 (_Microsoft--Diagnostics--EtwSession--ImportAllEnabledGroupsFromEtwLogger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger_::_1_::dtor$0 @ 0x1801CCACA (_Microsoft--Diagnostics--EtwSession--ImportAllEnabledProvidersFromEtwLogger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EtwSession::SetCompleteForwarderState_::_1_::dtor$0 @ 0x1801CCED7 (_Microsoft--Diagnostics--EtwSession--SetCompleteForwarderState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EtwSession::SetCompleteForwarderState_::_1_::dtor$1 @ 0x1801CCEE3 (_Microsoft--Diagnostics--EtwSession--SetCompleteForwarderState_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ThrottleMonitor::UnthrottleAllProviders_::_1_::dtor$1 @ 0x180223D49 (_Microsoft--Diagnostics--ThrottleMonitor--UnthrottleAllProviders_--_1_--dtor$1.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x180095558 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 */

void __fastcall std::set<_GUID,LessGuid,std::allocator<_GUID>>::~set<_GUID,LessGuid,std::allocator<_GUID>>(void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(a1, &v2, *(_QWORD *)*a1, *a1);
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x30);
}
