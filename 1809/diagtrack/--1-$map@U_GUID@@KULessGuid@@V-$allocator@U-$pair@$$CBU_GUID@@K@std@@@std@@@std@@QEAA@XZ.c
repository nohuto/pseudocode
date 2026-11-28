/*
 * XREFs of ??1?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ @ 0x1800887D8
 * Callers:
 *     _Microsoft::Diagnostics::MatchEngine::MatchEngine_::_1_::dtor$4 @ 0x180128098 (_Microsoft--Diagnostics--MatchEngine--MatchEngine_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$23 @ 0x1801A5C54 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor_::_1_::dtor$1 @ 0x1802253F1 (_Microsoft--Diagnostics--TriggerBufferMonitor--TriggerBufferMonitor_--_1_--dtor$1.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800948F8 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 */

void __fastcall std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::~map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>(
        void **a1)
{
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear();
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x30);
}
