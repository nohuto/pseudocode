/*
 * XREFs of ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18022A7B4
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017E210 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x1800A47A0 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 *     ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x1800AE568 (-ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AF518 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Swap@?$_Func_class@XJ@std@@IEAAXAEAV12@@Z @ 0x1800B8A4C (-_Swap@-$_Func_class@XJ@std@@IEAAXAEAV12@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800B93CC (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800E4530 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x1800EE254 (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800F6A18 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??0?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1801071E0 (--0-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180114568 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ??0?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@QEAA@XZ @ 0x18014CFE0 (--0-$map@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@ULessGuid@@V-$.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1801A06CC (-CreateRegistryOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAA@XZ @ 0x1801E3558 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$vector@U-$pair@_KUT.c)
 *     ??$make_unique@VEventRateMonitor@Diagnostics@Microsoft@@AEAVThrottleMonitor@23@$0A@@std@@YA?AV?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@0@AEAVThrottleMonitor@Diagnostics@Microsoft@@@Z @ 0x180225050 (--$make_unique@VEventRateMonitor@Diagnostics@Microsoft@@AEAVThrottleMonitor@23@$0A@@std@@YA-AV-$.c)
 *     ??1?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180225808 (--1-$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VEventRateMonitor@Dia.c)
 *     ??4?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180225C38 (--4-$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VEventRateMonitor@Dia.c)
 *     ??0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022946C (--0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18022A784 (--0-$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRa.c)
 *     ?ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022B000 (-ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Copy@?$_Func_impl_no_alloc@P6AXJ@ZXJ@std@@EEBAPEAV?$_Func_base@XJ@2@PEAX@Z @ 0x18022D400 (-_Copy@-$_Func_impl_no_alloc@P6AXJ@ZXJ@std@@EEBAPEAV-$_Func_base@XJ@2@PEAX@Z.c)
 *     ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x180232680 (--0TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x180233594 (--0CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAA@_K@Z.c)
 *     ??0TdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_tlgProvider_t@@V?$function@$$A6AXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@Z @ 0x1802A32B4 (--0TdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_tlgProvider_t@@V-$function@$$A6AXAEBU_GUID@@V-$bas.c)
 */

// Hidden C++ exception states: #wind=27
char *__fastcall Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer(char *pv, __m128i *a2, _OWORD *a3)
{
  char *v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  _QWORD *v9; // r8
  unsigned __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 *v13; // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v15; // r9
  __int64 v16; // r8
  const char *v17; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int128 *v22; // rax
  __m128i v24; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v25; // [rsp+50h] [rbp-B0h] BYREF
  char *v26; // [rsp+60h] [rbp-A0h]
  __m128i v27; // [rsp+70h] [rbp-90h] BYREF
  __m128i v28; // [rsp+80h] [rbp-80h] BYREF
  __int128 v29; // [rsp+90h] [rbp-70h] BYREF
  __m128i v30; // [rsp+A0h] [rbp-60h]
  void **v31; // [rsp+B0h] [rbp-50h] BYREF
  __int64 (*v32)(); // [rsp+B8h] [rbp-48h]
  void ***v33; // [rsp+E8h] [rbp-18h]
  __int128 Src; // [rsp+F0h] [rbp-10h] BYREF
  __m128i si128; // [rsp+100h] [rbp+0h]
  _BYTE v36[56]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v37; // [rsp+158h] [rbp+58h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v26 = pv;
  v5 = pv + 8;
  *(_QWORD *)pv = &Microsoft::Diagnostics::AgentETWConsumer::`vftable'{for `Microsoft::Diagnostics::IConsumer'};
  *((_QWORD *)pv + 1) = &Microsoft::Diagnostics::AgentETWConsumer::`vftable'{for `Microsoft::Diagnostics::IEtwThrottleController'};
  *((_QWORD *)pv + 2) = &Microsoft::Diagnostics::AgentETWConsumer::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  std::wstring::wstring((_QWORD *)pv + 3, a2);
  v24.m128i_i64[0] = (__int64)L"SchemaSigGen";
  v24.m128i_i64[1] = 12LL;
  v27 = v24;
  v28 = *(__m128i *)&off_1802DDDF0;
  v25 = *(__m128i *)&off_1802DDDE0;
  v24.m128i_i32[0] = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (__int64)(pv + 56),
    v24.m128i_i32,
    &v25,
    &v28,
    &v27,
    1,
    1);
  *(_OWORD *)(pv + 280) = *a3;
  *((_QWORD *)pv + 39) = 0LL;
  *((_QWORD *)pv + 40) = 7LL;
  *((_WORD *)pv + 148) = 0;
  *((_QWORD *)pv + 41) = 0LL;
  *((_QWORD *)pv + 49) = 0LL;
  *((_QWORD *)pv + 50) = -1LL;
  *((_QWORD *)pv + 51) = 0LL;
  *((_QWORD *)pv + 52) = 0LL;
  v31 = &std::_Func_impl_no_alloc<void (*)(_GUID const &,std::wstring_view),void,_GUID const &,std::wstring_view>::`vftable';
  v32 = Microsoft::Diagnostics::ETWConsumer::WmiBinaryPathEventHandler;
  v33 = &v31;
  Microsoft::Diagnostics::TdhFacade::TdhFacade(pv + 424, v6, &v31);
  UtcJsonEtwReader::UtcJsonEtwReader((UtcJsonEtwReader *)(pv + 656));
  std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>((_QWORD *)pv + 131);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(pv + 1064));
  std::map<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>::map<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>((_QWORD *)pv + 143);
  std::map<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>::map<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>((__int64 *)pv + 145);
  std::set<_GUID,LessGuid,std::allocator<_GUID>>::set<_GUID,LessGuid,std::allocator<_GUID>>((_QWORD *)pv + 147, v7);
  *((_QWORD *)pv + 149) = 0LL;
  *((_QWORD *)pv + 150) = 0LL;
  *((_QWORD *)pv + 151) = 0LL;
  *((_QWORD *)pv + 152) = 0LL;
  std::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>(
    (__int64)(pv + 1224),
    v8,
    v9);
  *((_QWORD *)pv + 161) = 7200000LL;
  *((_QWORD *)pv + 162) = 0LL;
  Microsoft::Diagnostics::ThrottleMonitor::ThrottleMonitor((Microsoft::Diagnostics::ThrottleMonitor *)(pv + 1304));
  *((_QWORD *)pv + 176) = 0LL;
  *((_QWORD *)pv + 177) = 0LL;
  Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator((Microsoft::Diagnostics::TriggerAggregator *)(pv + 1424));
  pv[2728] = 0;
  Microsoft::Diagnostics::CoreBlockedBySamplingCache::CoreBlockedBySamplingCache(
    (Microsoft::Diagnostics::CoreBlockedBySamplingCache *)(pv + 2736),
    v10);
  v31 = &std::_Func_impl_no_alloc<void (*)(long),void,long>::`vftable';
  v32 = (__int64 (*)())Microsoft::Diagnostics::AgentETWConsumer::FailFastDiagtrackListenerError;
  v33 = &v31;
  v37 = 0LL;
  v37 = std::_Func_impl_no_alloc<void (*)(long),void,long>::_Copy(&v31, v36);
  std::_Func_class<void,long>::_Swap((__int64)v36, (__int64)(pv + 336));
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v36, v11);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)&v31, v12);
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)(pv + 408));
  *((_QWORD *)pv + 163) = v5;
  v13 = std::make_unique<Microsoft::Diagnostics::EventRateMonitor,Microsoft::Diagnostics::ThrottleMonitor &,0>(
          &v24,
          (struct Microsoft::Diagnostics::ThrottleMonitor *)(pv + 1304));
  std::unique_ptr<Microsoft::Diagnostics::EventRateMonitor>::operator=((__int64 *)pv + 176, v13);
  std::unique_ptr<Microsoft::Diagnostics::EventRateMonitor>::~unique_ptr<Microsoft::Diagnostics::EventRateMonitor>(&v24);
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::AgentETWConsumer,{private: void Microsoft::Diagnostics::AgentETWConsumer::ClearThrottling(void),0}>,
                      pv,
                      0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x23,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      v15);
    JUMPOUT(0x18022ABC0LL);
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)pv + 177,
    ThreadpoolTimer);
  Microsoft::Diagnostics::AgentETWConsumer::ConfigureThrottleTimer((Microsoft::Diagnostics::AgentETWConsumer *)pv);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v25 = *(__m128i *)&off_1802DDDD0;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v25, v16, v17);
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
  v25 = *(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_analyticsEventListFile;
  Microsoft::Diagnostics::WideStringStream::AppendString(v19, &v25, v20, v21);
  v29 = Src;
  v30 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v29, 1);
  v22 = &v29;
  if ( v30.m128i_i64[1] >= 8uLL )
    v22 = (__int128 *)v29;
  v24.m128i_i64[0] = (__int64)v22;
  v24.m128i_i64[1] = v30.m128i_i64[0];
  v25 = v24;
  Microsoft::Diagnostics::Utils::FileSystem::ReadLinesFromFile(&v25, (__int64 *)pv + 131);
  std::wstring::_Tidy_deallocate((char **)&v29);
  std::wstring::_Tidy_deallocate((char **)&Src);
  return pv;
}
