/*
 * XREFs of ??1?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180142550
 * Callers:
 *     _Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger_::_1_::dtor$0 @ 0x1802AC491 (_Microsoft--Diagnostics--EtwSession--ImportAllEnabledProvidersFromEtwLogger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EtwSession::SetCompleteForwarderState_::_1_::dtor$0 @ 0x1802AC565 (_Microsoft--Diagnostics--EtwSession--SetCompleteForwarderState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EtwSession::SetCompleteForwarderState_::_1_::dtor$1 @ 0x1802AC577 (_Microsoft--Diagnostics--EtwSession--SetCompleteForwarderState_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$25 @ 0x1802C0CD5 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$16 @ 0x1802C55D0 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList_::_1_::dtor$2 @ 0x1802C5815 (_Microsoft--Diagnostics--AgentETWConsumer--UpdateDisallowList_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::set<_GUID,LessGuid,std::allocator<_GUID>>::~set<_GUID,LessGuid,std::allocator<_GUID>>(char **a1)
{
  std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(
    a1,
    (__int64)a1);
}
