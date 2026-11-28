/*
 * XREFs of ??1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801FE568
 * Callers:
 *     ??_EUsageAnalyzer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801FE890 (--_EUsageAnalyzer@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003A220 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@2@0@Z @ 0x18005C724 (-erase@-$_Tree@V-$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU-$less@UThrottleO.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180203828 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18020386C (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 *     ?clear@?$list@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1802038B0 (-clear@-$list@U-$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@2@0@Z @ 0x1802039E4 (-erase@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAn.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x180203A98 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UPe.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::~UsageAnalyzer(Microsoft::Diagnostics::UsageAnalyzer *this)
{
  void *v2; // rcx
  _TP_TIMER *v3; // rcx
  _TP_TIMER *v4; // rcx
  _TP_TIMER *v5; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 832));
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::erase(
    (__int64 **)this + 101,
    &v6,
    **((_QWORD **)this + 101),
    *((__int64 **)this + 101));
  std::_Deallocate<16,0>(*((void **)this + 101), (const struct std::nothrow_t *)0x48);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 728));
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::clear((char *)this + 712);
  std::_Deallocate<16,0>(*((void **)this + 89), (const struct std::nothrow_t *)0x70);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
  std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo,std::less<void>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>>,0>>::erase(
    (char *)this + 592,
    &v6,
    **((_QWORD **)this + 74));
  std::_Deallocate<16,0>(*((void **)this + 74), (const struct std::nothrow_t *)0x50);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::erase(
    (char *)this + 576,
    &v6,
    **((_QWORD **)this + 72));
  std::_Deallocate<16,0>(*((void **)this + 72), (const struct std::nothrow_t *)0x80);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
  v2 = (void *)*((_QWORD *)this + 57);
  if ( v2 )
  {
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 59) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL));
    *((_QWORD *)this + 57) = 0LL;
    *((_QWORD *)this + 58) = 0LL;
    *((_QWORD *)this + 59) = 0LL;
  }
  std::list<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>::clear((char *)this + 440);
  std::_Deallocate<16,0>(*((void **)this + 55), (const struct std::nothrow_t *)0x40);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::clear((char *)this + 312);
  std::_Deallocate<16,0>(*((void **)this + 39), (const struct std::nothrow_t *)0x60);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  v3 = (_TP_TIMER *)*((_QWORD *)this + 23);
  if ( v3 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v3);
  v4 = (_TP_TIMER *)*((_QWORD *)this + 22);
  if ( v4 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v4);
  v5 = (_TP_TIMER *)*((_QWORD *)this + 21);
  if ( v5 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v5);
  *((_QWORD *)this + 20) = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata(this);
}
