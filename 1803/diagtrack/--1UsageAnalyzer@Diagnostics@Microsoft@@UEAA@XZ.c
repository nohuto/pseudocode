/*
 * XREFs of ??1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A3070
 * Callers:
 *     ??_EUsageAnalyzer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A3620 (--_EUsageAnalyzer@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x180039904 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@2@0@Z @ 0x18004A1F8 (-erase@-$_Tree@V-$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU-$less@UThrottleO.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAXXZ @ 0x1801A7864 (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAn.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1801A78A4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1801A78E4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 *     ?clear@?$list@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1801A7924 (-clear@-$list@U-$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1801A8030 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UPe.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::~UsageAnalyzer(Microsoft::Diagnostics::UsageAnalyzer *this)
{
  char **v1; // rbx
  char *v3; // rcx
  _TP_TIMER *v4; // rcx
  _TP_TIMER *v5; // rcx
  _TP_TIMER *v6; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char **)((char *)this + 808);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::erase(
    (_QWORD **)this + 101,
    &v7,
    **((_QWORD ***)this + 101),
    *((_QWORD **)this + 101));
  std::_Deallocate(*v1, 1uLL, 0x48uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 728));
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::clear((char *)this + 712);
  std::_Deallocate(*((char **)this + 89), 1uLL, 0x58uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
  std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo,std::less<std::string>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>>,0>>::erase(
    (char *)this + 592,
    &v7,
    **((_QWORD **)this + 74));
  std::_Deallocate(*((char **)this + 74), 1uLL, 0x50uLL);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::clear((char *)this + 576);
  std::_Deallocate(*((char **)this + 72), 1uLL, 0x80uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
  v3 = (char *)*((_QWORD *)this + 57);
  if ( v3 )
  {
    std::_Deallocate(v3, (__int64)(*((_QWORD *)this + 59) - (_QWORD)v3) >> 3, 8uLL);
    *((_QWORD *)this + 57) = 0LL;
    *((_QWORD *)this + 58) = 0LL;
    *((_QWORD *)this + 59) = 0LL;
  }
  std::list<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>::clear((char *)this + 440);
  std::_Deallocate(*((char **)this + 55), 1uLL, 0x40uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::clear((char *)this + 312);
  std::_Deallocate(*((char **)this + 39), 1uLL, 0x48uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  v4 = (_TP_TIMER *)*((_QWORD *)this + 23);
  if ( v4 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v4);
  v5 = (_TP_TIMER *)*((_QWORD *)this + 22);
  if ( v5 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v5);
  v6 = (_TP_TIMER *)*((_QWORD *)this + 21);
  if ( v6 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v6);
  *((_QWORD *)this + 20) = &Microsoft::Diagnostics::IStringInspector::`vftable';
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata(this);
}
