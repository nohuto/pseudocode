/*
 * XREFs of ??1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801D06A4
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$23 @ 0x1801B3F1E (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$23.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B452C (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$22 @ 0x1801BE655 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$22.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801BE788 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_ETriggerAggregator@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801D0890 (--_ETriggerAggregator@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0E34 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801D05F4 (--1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@@Z @ 0x1801D2544 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocat_ea_1801D2544.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerAggregator::~TriggerAggregator(
        Microsoft::Diagnostics::TriggerAggregator *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  char *v8; // rdi
  __int64 v9; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::TriggerAggregator::`vftable';
  if ( *((_BYTE *)this + 8) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      34LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      a4);
  Microsoft::Diagnostics::DifferentialPrivacyManager::~DifferentialPrivacyManager((Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 368));
  std::wstring::_Tidy_deallocate((__int64)this + 336);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 112),
    v5,
    v6,
    v7);
  v8 = (char *)this + 96;
  v9 = *((_QWORD *)this + 12);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>>>,0>>::_Erase(
    (char *)this + 96,
    *(_QWORD *)(v9 + 8));
  *(_QWORD *)(*(_QWORD *)v8 + 8LL) = v9;
  **(_QWORD **)v8 = v9;
  *(_QWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  *((_QWORD *)this + 13) = 0LL;
  std::_Deallocate<16,0>(*((void **)this + 12), 0x48uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 16));
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
