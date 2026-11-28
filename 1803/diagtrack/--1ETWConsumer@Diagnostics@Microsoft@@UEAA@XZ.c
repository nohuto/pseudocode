/*
 * XREFs of ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015452C
 * Callers:
 *     ??_EETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180154C20 (--_EETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B364 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002EEE8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18003F950 (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180072410 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800F0A50 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801548A8 (--1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015498C (--1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x18015CA0C (-clear@-$_Tree@V-$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU-.c)
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ @ 0x180174870 (--1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ.c)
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
  __int64 v11; // rbx
  __int64 v12; // rsi
  std::_Ref_count_base *v13; // rcx
  wil::details *v14; // rcx
  TRACEHANDLE v15; // rcx
  __int64 v16; // rdx
  char *v17; // rcx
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
      88LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      a4);
  Microsoft::Diagnostics::TriggerAggregator::~TriggerAggregator((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1928));
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear((_QWORD *)this + 239);
  std::_Deallocate(*((char **)this + 239), 1uLL, 0x30uLL);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::clear((char *)this + 1888);
  std::_Deallocate(*((char **)this + 236), 1uLL, 0x38uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1800));
  std::wstring::_Tidy_deallocate((__int64)this + 1768);
  std::wstring::_Tidy_deallocate((__int64)this + 1736);
  v8 = (char *)*((_QWORD *)this + 216);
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
  v9 = (void *)*((_QWORD *)this + 215);
  if ( v9 )
  {
    Microsoft::Diagnostics::EventRateMonitor::~EventRateMonitor(*((Microsoft::Diagnostics::EventRateMonitor **)this + 215));
    operator delete(v9);
  }
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1296));
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 880));
  Microsoft::Diagnostics::TdhFacade::~TdhFacade((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 648));
  v11 = *((_QWORD *)this + 77);
  if ( v11 )
  {
    v12 = *((_QWORD *)this + 78);
    if ( v11 != v12 )
    {
      do
      {
        v13 = *(std::_Ref_count_base **)(v11 + 8);
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        v11 += 16LL;
      }
      while ( v11 != v12 );
      v11 = *((_QWORD *)this + 77);
    }
    std::_Deallocate((char *)v11, (*((_QWORD *)this + 79) - v11) >> 4, 0x10uLL);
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
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)this + 440, v16);
  std::wstring::_Tidy_deallocate((__int64)this + 400);
  v17 = (char *)*((_QWORD *)this + 46);
  if ( v17 )
  {
    std::_Deallocate(v17, (*((_QWORD *)this + 48) - (_QWORD)v17) / 20LL, 0x14uLL);
    *((_QWORD *)this + 46) = 0LL;
    *((_QWORD *)this + 47) = 0LL;
    *((_QWORD *)this + 48) = 0LL;
  }
  std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 39);
  std::_Deallocate(*((char **)this + 39), 1uLL, 0x40uLL);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 88),
    v18,
    v19,
    v20);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  *((_QWORD *)this + 2) = &Microsoft::Diagnostics::IStringInspector::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::IEtwThrottleController::`vftable';
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioCache::`vftable';
}
