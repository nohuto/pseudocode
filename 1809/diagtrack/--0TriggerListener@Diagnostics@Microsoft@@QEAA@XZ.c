/*
 * XREFs of ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B40C8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18000DB64 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180045B78 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800C52AC (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800C543C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1801A5408 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B4058 (--0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1801B44D0 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x1801C21FC (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 *     ??0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180227A3C (--0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::TriggerListener *__fastcall Microsoft::Diagnostics::TriggerListener::TriggerListener(
        Microsoft::Diagnostics::TriggerListener *this)
{
  __int64 *v2; // r14
  Microsoft::Diagnostics::HeartbeatManager *v3; // rbx
  __int64 v4; // rbx
  __int64 v5; // rcx
  _DWORD *v6; // rax
  __int64 v7; // rsi
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v13; // [rsp+48h] [rbp-C0h] BYREF
  void *v14; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD *v15; // [rsp+58h] [rbp-B0h]
  __int128 v16; // [rsp+68h] [rbp-A0h]
  __int64 v17; // [rsp+78h] [rbp-90h]
  Microsoft::Diagnostics::TriggerListener *v18; // [rsp+80h] [rbp-88h]
  __int64 v19[2]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v20; // [rsp+98h] [rbp-70h] BYREF
  __m128i v21; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v22; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v23; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v24; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v25[224]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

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
    (void (*)(void *))std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef const>::_Ptr_base<Microsoft::Diagnostics::IScenarioDef const>);
  Microsoft::Diagnostics::UserIdentityCache::UserIdentityCache((Microsoft::Diagnostics::TriggerListener *)((char *)this + 480));
  _Mtx_init_in_situ((Microsoft::Diagnostics::TriggerListener *)((char *)this + 600), 258);
  *((_WORD *)this + 340) = 0;
  *((_QWORD *)this + 86) = 0LL;
  *((_QWORD *)this + 87) = 0LL;
  LODWORD(v13) = 0;
  *(_QWORD *)&v16 = L"MatchEngineBufferSize";
  *((_QWORD *)&v16 + 1) = 21LL;
  *(_OWORD *)v19 = v16;
  v20 = *(_OWORD *)&off_1802715D0;
  v21 = *(__m128i *)&off_180271590;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (Microsoft::Diagnostics::TriggerListener *)((char *)this + 704),
    (int *)&v13,
    &v21,
    &v20,
    v19,
    0,
    1);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 704) )
    *((_QWORD *)this + 31) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 704);
  *((_BYTE *)this + 256) = 0;
  LODWORD(v14) = 0;
  v22 = *(_OWORD *)&off_1802715C0;
  v23 = *(__m128i *)&off_180271590;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v25,
    (int *)&v14,
    &v23,
    &v22,
    0);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v25) )
    *((_QWORD *)this + 51) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v25);
  v3 = xmmword_180344FD0;
  v14 = operator new(0xDF8uLL);
  v24 = *(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtRealtimeSessionName;
  v4 = Microsoft::Diagnostics::ETWConsumer::ETWConsumer(
         (__int64)v14,
         (__int64)v3,
         &v24,
         &Microsoft::Diagnostics::ETWConsumer::k_dtRealtimeSessionGuid,
         (__int64)this);
  v15 = (_DWORD *)v4;
  v5 = 0LL;
  v6 = 0LL;
  v7 = v4;
  if ( v4 )
  {
    v6 = operator new(0x18uLL);
    v15 = v6;
    v6[2] = 1;
    v6[3] = 1;
    *(_QWORD *)v6 = &std::_Ref_count_resource<Microsoft::Diagnostics::ETWConsumer *,std::default_delete<Microsoft::Diagnostics::ETWConsumer>>::`vftable';
    *((_QWORD *)v6 + 2) = v4;
    v5 = v4;
    v4 = 0LL;
    v7 = 0LL;
  }
  *v2 = v5;
  v8 = (std::_Ref_count_base *)*((_QWORD *)this + 55);
  *((_QWORD *)this + 55) = v6;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  if ( v7 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v8, v4);
  *(_QWORD *)this = *v2 + 8;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)this + 53,
          1,
          0LL,
          0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x16AA,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v11);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v25,
    v9,
    v10,
    v11);
  return this;
}
