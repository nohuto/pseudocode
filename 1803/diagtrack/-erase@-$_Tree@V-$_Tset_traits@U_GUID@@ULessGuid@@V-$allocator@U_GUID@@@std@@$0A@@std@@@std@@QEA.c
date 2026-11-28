/*
 * XREFs of ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x18007CC44
 * Callers:
 *     ??1?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x18007187C (--1-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     ??1ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071DDC (--1ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071F70 (--1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x18007B030 (-_Tidy@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEA.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E2E7C (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015498C (--1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18015C300 (-UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180163688 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180165F40 (-UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801661CC (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x180178490 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C55B4 (-UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@U?$less@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@@std@@@std@@@2@@Z @ 0x180049F2C (-erase@-$_Tree@V-$_Tmap_traits@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800F0A50 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

__int64 *__fastcall std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 *v5; // r10
  __int64 v8; // r10
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = a3;
  v5 = a3;
  if ( a3 == (__int64 *)**a1 && a4 == *a1 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear(a1);
    *a2 = **a1;
  }
  else
  {
    while ( v5 != a4 )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v11);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::TriggerPersistence,std::less<Microsoft::Diagnostics::AsimovEventBuffer *>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>,0>>::erase(
        a1,
        &v10,
        v8);
      v5 = v11;
    }
    *a2 = (__int64)v5;
  }
  return a2;
}
