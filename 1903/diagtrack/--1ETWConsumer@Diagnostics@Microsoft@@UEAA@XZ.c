/*
 * XREFs of ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B452C
 * Callers:
 *     ??_EETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801B4D20 (--_EETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B7B8 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800126CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18004CE64 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180073554 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18007FCE4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0E34 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800F7154 (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B48AC (--1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B49BC (--1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x1801BC054 (-clear@-$_Tree@V-$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU-.c)
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801D06A4 (--1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::~ETWConsumer(
        Microsoft::Diagnostics::ETWConsumer *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  char *v8; // rbx
  void *v9; // rbx
  void *v10; // rdx
  _QWORD *v11; // rbx
  _QWORD *v12; // rsi
  std::_Ref_count_base *v13; // rcx
  wil::details *v14; // rcx
  TRACEHANDLE v15; // rcx
  __int64 v16; // rdx
  void *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::ETWConsumer::`vftable'{for `Microsoft::Diagnostics::IConsumer'};
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::ETWConsumer::`vftable'{for `Microsoft::Diagnostics::IEtwThrottleController'};
  *((_QWORD *)this + 2) = &Microsoft::Diagnostics::ETWConsumer::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  if ( *((_QWORD *)this + 74) != -1LL )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      74LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      a4);
  Microsoft::Diagnostics::TriggerAggregator::~TriggerAggregator((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1880));
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear((_QWORD *)this + 233);
  std::_Deallocate<16,0>(*((void **)this + 233), 0x30uLL);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::clear((char *)this + 1840);
  std::_Deallocate<16,0>(*((void **)this + 230), 0x38uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1752));
  std::wstring::_Tidy_deallocate((__int64)this + 1720);
  std::wstring::_Tidy_deallocate((__int64)this + 1688);
  v8 = (char *)*((_QWORD *)this + 210);
  if ( v8 )
  {
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)(v8 + 120),
      v5,
      v6,
      v7);
    `eh vector destructor iterator'(
      v8,
      24LL,
      5LL,
      (void (*)(void *))Microsoft::Diagnostics::ConsumerEventRateInfo::~ConsumerEventRateInfo);
    operator delete(v8);
  }
  v9 = (void *)*((_QWORD *)this + 209);
  if ( v9 )
  {
    Microsoft::Diagnostics::EventRateMonitor::~EventRateMonitor(*((Microsoft::Diagnostics::EventRateMonitor **)this + 209));
    operator delete(v9);
  }
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1272));
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 880));
  Microsoft::Diagnostics::TdhFacade::~TdhFacade((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 648));
  v11 = (_QWORD *)*((_QWORD *)this + 77);
  if ( v11 )
  {
    v12 = (_QWORD *)*((_QWORD *)this + 78);
    if ( v11 != v12 )
    {
      do
      {
        v13 = (std::_Ref_count_base *)v11[1];
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        v11 += 2;
      }
      while ( v11 != v12 );
      v11 = (_QWORD *)*((_QWORD *)this + 77);
    }
    std::_Deallocate<16,0>(v11, (*((_QWORD *)this + 79) - (_QWORD)v11) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 77) = 0LL;
    *((_QWORD *)this + 78) = 0LL;
    *((_QWORD *)this + 79) = 0LL;
  }
  v14 = (wil::details *)*((_QWORD *)this + 76);
  if ( v14 )
    wil::details::CloseHandle(v14, v10);
  v15 = *((_QWORD *)this + 74);
  if ( v15 != -1LL )
    CloseTrace(v15);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
  std::_Func_class<void,>::_Tidy((__int64)this + 440, v16);
  std::wstring::_Tidy_deallocate((__int64)this + 400);
  v17 = (void *)*((_QWORD *)this + 46);
  if ( v17 )
  {
    std::_Deallocate<16,0>(v17, 20 * ((*((_QWORD *)this + 48) - (_QWORD)v17) / 20LL));
    *((_QWORD *)this + 46) = 0LL;
    *((_QWORD *)this + 47) = 0LL;
    *((_QWORD *)this + 48) = 0LL;
  }
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 39);
  std::_Deallocate<16,0>(*((void **)this + 39), 0x40uLL);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 88),
    v18,
    v19,
    v20);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  *((_QWORD *)this + 2) = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::IManagedHost::`vftable';
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioCache::`vftable';
}
