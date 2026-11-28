/*
 * XREFs of ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A617C
 * Callers:
 *     ??_EETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A68A0 (--_EETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1recursive_mutex@std@@QEAA@XZ @ 0x180004DE0 (--1recursive_mutex@std@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B898 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18003A1A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18006BBC0 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1800898B8 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800948F8 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ??1?$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C4820 (--1-$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180157A0C (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??1?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@QEAA@XZ @ 0x1801A6048 (--1-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std@@@2@@std@@QEAA@XZ.c)
 *     ??1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A646C (--1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A657C (--1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x1801AEA4C (-clear@-$_Tree@V-$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU-.c)
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801C95BC (--1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ.c)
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
  wil::details *v11; // rcx
  TRACEHANDLE v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::ETWConsumer::`vftable'{for `Microsoft::Diagnostics::IConsumer'};
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::ETWConsumer::`vftable'{for `Microsoft::Diagnostics::IEtwThrottleController'};
  *((_QWORD *)this + 2) = &Microsoft::Diagnostics::ETWConsumer::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  if ( *((_QWORD *)this + 101) != -1LL )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      75LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      a4);
    JUMPOUT(0x1801A63ADLL);
  }
  std::recursive_mutex::~recursive_mutex((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 3496));
  Microsoft::Diagnostics::TriggerAggregator::~TriggerAggregator((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 2192));
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear((_QWORD *)this + 272);
  std::_Deallocate<16,0>(*((void **)this + 272), (const struct std::nothrow_t *)0x30);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::clear((char *)this + 2152);
  std::_Deallocate<16,0>(*((void **)this + 269), (const struct std::nothrow_t *)0x38);
  std::recursive_mutex::~recursive_mutex((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 2064));
  std::wstring::_Tidy_deallocate((__int64)this + 2032);
  std::wstring::_Tidy_deallocate((__int64)this + 2000);
  v8 = (char *)*((_QWORD *)this + 249);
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
    operator delete(v8, (const struct std::nothrow_t *)0x168);
  }
  v9 = (void *)*((_QWORD *)this + 248);
  if ( v9 )
  {
    Microsoft::Diagnostics::EventRateMonitor::~EventRateMonitor(*((Microsoft::Diagnostics::EventRateMonitor **)this + 248));
    operator delete(v9, (const struct std::nothrow_t *)0x298);
  }
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1536));
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1096));
  Microsoft::Diagnostics::TdhFacade::~TdhFacade((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 864));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)this + 832);
  v11 = (wil::details *)*((_QWORD *)this + 103);
  if ( v11 )
    wil::details::CloseHandle(v11, v10);
  v12 = *((_QWORD *)this + 101);
  if ( v12 != -1LL )
    CloseTrace(v12);
  std::recursive_mutex::~recursive_mutex((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 728));
  std::_Func_class<void,>::_Tidy((__int64)this + 656, v13);
  std::wstring::_Tidy_deallocate((__int64)this + 616);
  std::vector<std::pair<_GUID,unsigned long>>::~vector<std::pair<_GUID,unsigned long>>((__int64)this + 584);
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 66);
  std::_Deallocate<16,0>(*((void **)this + 66), (const struct std::nothrow_t *)0x40);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 304),
    v14,
    v15,
    v16);
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::~DynamicConfig<unsigned char>(
    (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 88),
    v17,
    v18,
    v19);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  *((_QWORD *)this + 2) = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::IEtwThrottleController::`vftable';
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioCache::`vftable';
}
