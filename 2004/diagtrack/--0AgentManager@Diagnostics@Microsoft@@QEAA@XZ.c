/*
 * XREFs of ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B6324
 * Callers:
 *     ??$make_unique@VAgentManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgentManager@Diagnostics@Microsoft@@U?$default_delete@VAgentManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18017FC38 (--$make_unique@VAgentManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgentManager.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180016274 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180078314 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800CE268 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800FBD90 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18011BF24 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??1?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A2030 (--1-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA?AV123@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A25BC (-CreateRegistryConfig@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA-AV123@AEBU_GUID@@V-$bas.c)
 *     ?Get@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801A28F0 (-Get@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ??0?$map@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801B62E4 (--0-$map@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V-$allocator@U.c)
 */

// Hidden C++ exception states: #wind=15
Microsoft::Diagnostics::AgentManager *__fastcall Microsoft::Diagnostics::AgentManager::AgentManager(
        Microsoft::Diagnostics::AgentManager *this)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  _QWORD *v6; // rax
  HANDLE Thread; // rax
  const char *v8; // r9
  __m128i v10; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::Diagnostics::AgentManager *v11; // [rsp+40h] [rbp-C0h]
  __m128i v12; // [rsp+50h] [rbp-B0h] BYREF
  wil::details *v13[34]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v11 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::AgentManager::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_BYTE *)this + 24) = 0;
  *((_QWORD *)this + 4) = -1LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
  std::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>((_QWORD *)this + 15);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::AgentManager *)((char *)this + 136));
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  v10.m128i_i64[0] = (__int64)L"IdleAgentThreshold";
  v10.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (__int64)this + 256,
    (int *)&Microsoft::Diagnostics::AgentManager::k_defaultIdleAgentThresholdMillis,
    (__int128 *)v10.m128i_i8,
    1);
  v10 = *(__m128i *)&off_1802D9C18;
  v12 = *(__m128i *)&off_1802D9C08;
  v2 = Microsoft::Diagnostics::DynamicConfig<_GUID>::CreateRegistryConfig(
         (__int64)v13,
         (__int128 *)&HV_GUID_CHILDREN,
         &v12,
         &v10);
  Microsoft::Diagnostics::DynamicConfig<_GUID>::Get(v2, (_OWORD *)this + 30);
  Microsoft::Diagnostics::DynamicConfig<_GUID>::~DynamicConfig<_GUID>(v13, v3, v4, v5);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::AgentManager *)((char *)this + 496));
  v10.m128i_i64[0] = (__int64)this + 576;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x50uLL);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *((_QWORD *)this + 72) = v6;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)this + 8);
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)this + 16);
  Thread = CreateThread(
             0LL,
             0LL,
             Microsoft::Diagnostics::AgentManager::StaticSocketListeningThreadRoutine,
             this,
             0,
             0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (__int64 *)this + 31,
    (__int64)Thread);
  if ( ((*((_QWORD *)this + 31) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      v8);
  return this;
}
