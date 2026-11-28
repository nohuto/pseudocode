/*
 * XREFs of ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180163688
 * Callers:
 *     ??_GAgentETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180163A00 (--_GAgentETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002EEE8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x180039904 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18003F950 (-clear@-$_Tree@V-$_Tset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x180072410 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x18007CC44 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800D2650 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800F0A90 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800F0A90.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18010F7AC (-_Tidy@-$vector@V-$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U-$default_delete@VITrig.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801548A8 (--1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015498C (--1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StopConsumer@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180165DE0 (-StopConsumer@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ @ 0x180174870 (--1TriggerAggregator@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?clear@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801769B8 (-clear@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801B79D8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1801B79D8.c)
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::~AgentETWConsumer(
        Microsoft::Diagnostics::AgentETWConsumer *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  _TP_TIMER *v5; // rcx
  void *v6; // rbx
  void *v7; // rdx
  char *v8; // rcx
  wil::details *v9; // rcx
  TRACEHANDLE v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::AgentETWConsumer::`vftable'{for `Microsoft::Diagnostics::IConsumer'};
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::AgentETWConsumer::`vftable'{for `Microsoft::Diagnostics::IEtwThrottleController'};
  *((_QWORD *)this + 2) = &Microsoft::Diagnostics::AgentETWConsumer::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  Microsoft::Diagnostics::AgentETWConsumer::StopConsumer(this);
  Microsoft::Diagnostics::TriggerAggregator::~TriggerAggregator((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1448));
  v5 = (_TP_TIMER *)*((_QWORD *)this + 180);
  if ( v5 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v5);
  v6 = (void *)*((_QWORD *)this + 179);
  if ( v6 )
  {
    Microsoft::Diagnostics::EventRateMonitor::~EventRateMonitor(
      *((Microsoft::Diagnostics::EventRateMonitor **)this + 179),
      v2,
      v3,
      v4);
    operator delete(v6);
  }
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    (__int64 **)this + 177,
    &v14,
    **((__int64 ***)this + 177),
    *((__int64 **)this + 177));
  std::_Deallocate(*((char **)this + 177), 1uLL, 0x30uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1336));
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 1272);
  std::list<Microsoft::Diagnostics::ITriggerInst *>::clear((char *)this + 1256);
  std::_Deallocate(*((char **)this + 157), 1uLL, 0x18uLL);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>::_Tidy((__int64)this + 1224);
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    (__int64 **)this + 150,
    &v14,
    **((__int64 ***)this + 150),
    *((__int64 **)this + 150));
  std::_Deallocate(*((char **)this + 150), 1uLL, 0x30uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>::clear((char *)this + 1184);
  std::_Deallocate(*((char **)this + 148), 1uLL, 0x50uLL);
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((_QWORD *)this + 146);
  std::_Deallocate(*((char **)this + 146), 1uLL, 0x58uLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1088));
  std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::clear((_QWORD *)this + 134);
  std::_Deallocate(*((char **)this + 134), 1uLL, 0x40uLL);
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 656));
  Microsoft::Diagnostics::TdhFacade::~TdhFacade((Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 424));
  v8 = (char *)*((_QWORD *)this + 52);
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v8);
  v9 = (wil::details *)*((_QWORD *)this + 51);
  if ( v9 )
    wil::details::CloseHandle(v9, v7);
  v10 = *((_QWORD *)this + 50);
  if ( v10 != -1LL )
    CloseTrace(v10);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)this + 336, (__int64)v7);
  std::wstring::_Tidy_deallocate((__int64)this + 296);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 56),
    v11,
    v12,
    v13);
  std::wstring::_Tidy_deallocate((__int64)this + 24);
  *((_QWORD *)this + 2) = &Microsoft::Diagnostics::IStringInspector::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::IEtwThrottleController::`vftable';
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioCache::`vftable';
}
