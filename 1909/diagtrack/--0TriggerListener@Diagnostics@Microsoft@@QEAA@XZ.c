/*
 * XREFs of ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BC180
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18000DED4 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180046178 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B8298 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B8DB0 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800B8F48 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1801B3334 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BC110 (--0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1801BC5A4 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x1801C8C6C (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 *     ??0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180247AFC (--0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::TriggerListener *__fastcall Microsoft::Diagnostics::TriggerListener::TriggerListener(
        Microsoft::Diagnostics::TriggerListener *this)
{
  __int64 *v2; // r14
  Microsoft::Diagnostics::HeartbeatManager *v3; // rbx
  __int64 v4; // rbx
  _DWORD *v5; // rax
  __int64 v6; // rcx
  std::_Ref_count_base *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v12; // [rsp+48h] [rbp-C0h] BYREF
  void *v13; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD *v14; // [rsp+58h] [rbp-B0h]
  __int128 v15; // [rsp+68h] [rbp-A0h]
  __int128 v16; // [rsp+78h] [rbp-90h]
  __int64 v17; // [rsp+88h] [rbp-80h]
  Microsoft::Diagnostics::TriggerListener *v18; // [rsp+90h] [rbp-78h]
  __int128 v19; // [rsp+98h] [rbp-70h] BYREF
  __int128 v20; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v21; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v22; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v23; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v24; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v25[224]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v17 = -2LL;
  v18 = this;
  Microsoft::Diagnostics::ThrottleMonitor::ThrottleMonitor(this);
  Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer(
    (Microsoft::Diagnostics::TriggerListener *)((char *)this + 104),
    this);
  Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer(
    (Microsoft::Diagnostics::TriggerListener *)((char *)this + 264),
    0LL);
  *((_QWORD *)this + 53) = 0LL;
  v2 = (__int64 *)((char *)this + 432);
  `eh vector constructor iterator'(
    (char *)this + 432,
    16LL,
    3LL,
    (void (*)(void *))std::initializer_list<Microsoft::Diagnostics::PersistSyntheticOptions>::initializer_list<Microsoft::Diagnostics::PersistSyntheticOptions>);
  Microsoft::Diagnostics::UserIdentityCache::UserIdentityCache((Microsoft::Diagnostics::TriggerListener *)((char *)this + 480));
  _Mtx_init_in_situ((Microsoft::Diagnostics::TriggerListener *)((char *)this + 600), 258);
  *((_WORD *)this + 340) = 0;
  *((_QWORD *)this + 86) = 0LL;
  *((_QWORD *)this + 87) = 0LL;
  LODWORD(v12) = 0;
  *(_QWORD *)&v15 = L"MatchEngineBufferSize";
  *((_QWORD *)&v15 + 1) = 21LL;
  v19 = v15;
  v20 = *(_OWORD *)&off_1802A2AC0;
  v21 = *(_OWORD *)&off_1802A2AD0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 704,
    (int *)&v12,
    &v21,
    &v20,
    &v19,
    0,
    1);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 704) )
    *((_QWORD *)this + 31) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 704);
  *((_BYTE *)this + 256) = 0;
  LODWORD(v13) = 0;
  v22 = *(_OWORD *)&off_1802A2AB0;
  v23 = *(_OWORD *)&off_1802A2AD0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v25, (int *)&v13, &v23, &v22, 0);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v25) )
    *((_QWORD *)this + 51) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v25);
  v3 = xmmword_1803863D0;
  v13 = operator new(0xD48uLL);
  v24 = *(_OWORD *)&Microsoft::Diagnostics::ETWConsumer::k_dtRealtimeSessionName;
  v4 = Microsoft::Diagnostics::ETWConsumer::ETWConsumer(
         (__int64)v13,
         (__int64)v3,
         (const void **)&v24,
         &Microsoft::Diagnostics::ETWConsumer::k_dtRealtimeSessionGuid,
         (__int64)this);
  v14 = (_DWORD *)v4;
  v16 = 0LL;
  if ( v4 )
  {
    v5 = operator new(0x18uLL);
    v14 = v5;
    v5[2] = 1;
    v5[3] = 1;
    *(_QWORD *)v5 = &std::_Ref_count_resource<Microsoft::Diagnostics::ETWConsumer *,std::default_delete<Microsoft::Diagnostics::ETWConsumer>>::`vftable';
    *((_QWORD *)v5 + 2) = v4;
    v6 = v4;
  }
  else
  {
    v5 = (_DWORD *)*((_QWORD *)&v16 + 1);
    v6 = v16;
  }
  *v2 = v6;
  v7 = (std::_Ref_count_base *)*((_QWORD *)this + 55);
  *((_QWORD *)this + 55) = v5;
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  *(_QWORD *)this = *v2 + 8;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)this + 53,
          1,
          0LL,
          0LL,
          0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x152F,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v10);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v25,
    v8,
    v9,
    v10);
  return this;
}
