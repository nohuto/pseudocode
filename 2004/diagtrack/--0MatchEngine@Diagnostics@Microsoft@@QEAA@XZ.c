/*
 * XREFs of ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EE24C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180016274 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180030C80 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180048420 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180078314 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800CE1A0 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CE964 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800FF460 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18011BF24 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180146210 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180146210.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??0?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ @ 0x1801D64F4 (--0-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::MatchEngine *__fastcall Microsoft::Diagnostics::MatchEngine::MatchEngine(
        Microsoft::Diagnostics::MatchEngine *this)
{
  _QWORD *v2; // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v4; // r9
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int128 v10; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::MatchEngine *v12; // [rsp+58h] [rbp-A8h]
  __int128 v13; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v14; // [rsp+70h] [rbp-90h] BYREF
  __int128 v15; // [rsp+80h] [rbp-80h] BYREF
  wil::details *v16[28]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v12 = this;
  std::recursive_mutex::recursive_mutex(this);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::MatchEngine *)((char *)this + 80));
  *((_QWORD *)this + 20) = GetTickCount64();
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *((_QWORD *)this + 22) = v2;
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>((_QWORD *)this + 24);
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  v10 = *(_OWORD *)&off_1802DA740;
  *((_BYTE *)this + 240) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v10);
  *((_BYTE *)this + 241) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *(_QWORD *)&v10 = (char *)this + 256;
  *((_QWORD *)this + 32) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::MatchEngine *)((char *)this + 264));
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      Microsoft::Diagnostics::TimeTriggerScheduler::TimerCallback,
                      (char *)this + 256,
                      0LL);
  if ( !ThreadpoolTimer )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\timetriggerscheduler.cpp",
      v4);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 32,
    ThreadpoolTimer);
  *((_BYTE *)this + 368) = 0;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)this + 168);
  v10 = *(_OWORD *)&off_1802DA720;
  *((_BYTE *)this + 369) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v10, v11);
  *(_QWORD *)&v10 = L"MaxScenarioCompletionsPerHour";
  *((_QWORD *)&v10 + 1) = 29LL;
  v13 = v10;
  *(_QWORD *)&v10 = L"MaxCompletionsPerHour";
  *((_QWORD *)&v10 + 1) = 21LL;
  v14 = v10;
  v15 = *(_OWORD *)&off_1802DA730;
  LODWORD(v10) = 1000;
  v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
         (__int64)v16,
         (int *)&v10,
         &v15,
         &v14,
         &v13,
         0,
         0);
  *((_DWORD *)this + 61) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v5);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v16, v6, v7, v8);
  return this;
}
