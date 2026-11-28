/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18015A548
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::dtor$9 @ 0x1802A8B8D (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::dtor$12 @ 0x1802A8B9F (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::EventRateInfo::Insert_::_1_::dtor$0 @ 0x1802A97E6 (_Microsoft--Diagnostics--EventRateInfo--Insert_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::AddTrigger_::_1_::dtor$5 @ 0x1802AAFB0 (_Microsoft--Diagnostics--EventRateMonitor--AddTrigger_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable_::_1_::dtor$16 @ 0x1802AB8D0 (_Microsoft--Diagnostics--ETWConsumer--SendTriggerWhereApplicable_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::TriggerBuffer::AddTrigger_::_1_::dtor$3 @ 0x1802AB92A (_Microsoft--Diagnostics--TriggerBuffer--AddTrigger_--_1_--dtor$3.c)
 *     _std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Copy_nodes_std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Copy_tag__::_1_::dtor$0 @ 0x1802AF6D3 (_std--_Tree_std--_Tset_traits__GUID_LessGuid_std--allocator__GUID__0___--_Copy_nodes_std--_Tree_.c)
 *     _Microsoft::Diagnostics::ETWConsumer::LogDroppedTrigger_::_1_::dtor$21 @ 0x1802B69C9 (_Microsoft--Diagnostics--ETWConsumer--LogDroppedTrigger_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace_::_1_::dtor$3 @ 0x1802C3327 (_Microsoft--Diagnostics--TraceRequestOccurrenceTracker--SelectTrace_--_1_--dtor$3.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)0x30);
}
