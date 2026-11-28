/*
 * XREFs of ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18024ED74
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180016274 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Buy_raw@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@@2@@std@@AEAAX_K@Z @ 0x180022410 (-_Buy_raw@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU_.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180041A10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180048420 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180061C84 (--0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180078314 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CE964 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800FF460 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A253C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DF960 (--0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1801DFD84 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ??0AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18024EC98 (--0AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ReportScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18024ED18 (--0ReportScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802513B8 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18025169C (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=20
Microsoft::Diagnostics::UsageAnalyzer *__fastcall Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  _TP_TIMER **v2; // rcx
  _TP_TIMER **v3; // r13
  _TP_TIMER **v4; // r12
  _TP_TIMER **v5; // rsi
  _QWORD *v6; // rax
  _QWORD *v7; // r15
  __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v16; // r9
  _TP_TIMER *v17; // rax
  const char *v18; // r9
  _TP_TIMER *v19; // rax
  const char *v20; // r9
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r8
  _FILETIME pftDueTime[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v30; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v31; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::UsageAnalyzer *v32; // [rsp+60h] [rbp-A0h]
  wil::details *v33[28]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v32 = this;
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::ProcessStateEventBasedMetadata(this);
  *v2 = (_TP_TIMER *)&Microsoft::Diagnostics::UsageAnalyzer::`vftable'{for `Microsoft::Diagnostics::ProcessStateEventBasedMetadata'};
  v2[20] = (_TP_TIMER *)&Microsoft::Diagnostics::UsageAnalyzer::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  v3 = v2 + 21;
  v2[21] = 0LL;
  v4 = v2 + 22;
  v2[22] = 0LL;
  v5 = v2 + 23;
  v2[23] = 0LL;
  *((_QWORD *)this + 24) = 2 * GetTickCount64();
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats::ScenarioStats((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 280));
  *((_QWORD *)this + 41) = 0LL;
  *((_BYTE *)this + 336) = 0;
  *((_QWORD *)this + 43) = GetTickCount64();
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
  pftDueTime[0] = (_FILETIME)((char *)this + 432);
  *((_DWORD *)this + 108) = 0;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  *v6 = v6;
  v6[1] = v6;
  *((_QWORD *)this + 55) = v6;
  v7 = v6;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  v8 = 16LL;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned __int64>>>>>::_Buy_raw(
    (__int64 *)this + 57,
    0x10uLL);
  v9 = (_QWORD *)*((_QWORD *)this + 57);
  do
  {
    *v9++ = v7;
    --v8;
  }
  while ( v8 );
  *((_QWORD *)this + 58) = v9;
  *((_QWORD *)this + 60) = 7LL;
  *((_QWORD *)this + 61) = 8LL;
  *((_DWORD *)this + 108) = 1065353216;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
  Microsoft::Diagnostics::UsageAnalyzer::AggregatedAsimovData::AggregatedAsimovData((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 576));
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats::ReportScenarioStats((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 688));
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 728));
  *((_QWORD *)this + 101) = 0LL;
  *((_QWORD *)this + 102) = 0LL;
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
  *v10 = v10;
  v10[1] = v10;
  v10[2] = v10;
  *((_WORD *)v10 + 12) = 257;
  *((_QWORD *)this + 101) = v10;
  pftDueTime[0] = (_FILETIME)L"PersistInprocInfo";
  pftDueTime[1] = (_FILETIME)17LL;
  v30 = *(__m128i *)&pftDueTime[0].dwLowDateTime;
  v31 = *(__m128i *)&off_1802CDAC0;
  pftDueTime[0].dwLowDateTime = 0;
  v11 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (__int64)v33,
          (int *)pftDueTime,
          &v31,
          &v30,
          0);
  *((_DWORD *)this + 206) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v11);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v33, v12, v13, v14);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 832));
  *((_QWORD *)this + 114) = 0LL;
  *((_QWORD *)this + 115) = 0LL;
  *((_QWORD *)this + 116) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 936));
  *((_QWORD *)this + 127) = 0LL;
  *((_QWORD *)this + 128) = -1LL;
  *((_QWORD *)this + 129) = 0LL;
  *((_QWORD *)this + 130) = 0LL;
  *((_QWORD *)this + 131) = 0LL;
  *((_QWORD *)this + 132) = 0LL;
  *((_QWORD *)this + 133) = -1LL;
  *((_QWORD *)this + 134) = 0LL;
  *((_QWORD *)this + 135) = 0LL;
  *((_QWORD *)this + 136) = 0LL;
  *((_QWORD *)this + 137) = 0LL;
  *((_QWORD *)this + 138) = -1LL;
  *((_QWORD *)this + 139) = 0LL;
  *((_QWORD *)this + 140) = 0LL;
  *((_QWORD *)this + 141) = 0LL;
  *((_QWORD *)this + 142) = 0LL;
  *((_QWORD *)this + 143) = 0LL;
  *((_QWORD *)this + 144) = 0LL;
  *((_QWORD *)this + 145) = 0LL;
  *((_QWORD *)this + 146) = 0LL;
  *((_QWORD *)this + 147) = 0LL;
  *((_QWORD *)this + 148) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::UsageAnalyzer,{public: void Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(void),0}>,
                      this,
                      0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x12,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
      v16);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    v4,
    ThreadpoolTimer);
  v17 = CreateThreadpoolTimer(
          (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::UsageAnalyzer,{private: void Microsoft::Diagnostics::UsageAnalyzer::LogStatsToSynthetic(void),0}>,
          this,
          0LL);
  if ( !v17 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x17,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
      v18);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    v3,
    v17);
  v19 = CreateThreadpoolTimer(
          (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::UsageAnalyzer const,{[thunk]: Microsoft::Diagnostics::UsageAnalyzer::`vcall'{8,{flat}},160}>,
          this,
          0LL);
  if ( !v19 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
      v20);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    v5,
    v19);
  pftDueTime[0] = (_FILETIME)L"UsageAnalyzerTimer_DoCaptureState";
  pftDueTime[1] = (_FILETIME)33LL;
  v31 = *(__m128i *)&pftDueTime[0].dwLowDateTime;
  v30 = *(__m128i *)&off_1802CDAC0;
  pftDueTime[0].dwLowDateTime = 0;
  v21 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (__int64)v33,
          (int *)pftDueTime,
          &v30,
          &v31,
          0);
  v22 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v21);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v33, v23, v24, v25);
  if ( (_DWORD)v22 )
  {
    pftDueTime[0] = (_FILETIME)(-10000 * v22);
    SetThreadpoolTimer(*v5, pftDueTime, v22, 0x2710u);
  }
  Microsoft::Diagnostics::UsageAnalyzer::RefreshReportEnabled(this);
  Microsoft::Diagnostics::UsageAnalyzer::RearmLogStatsToSyntheticTimer(this);
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents(this, v26, v27);
  return this;
}
