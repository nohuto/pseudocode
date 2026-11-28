/*
 * XREFs of ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180228774
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180048420 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180078314 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800CE1A0 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CE964 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18011BF24 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ??1?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18013E9D8 (--1-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VIInspector@Diagnostics@Mic.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180161D84 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A253C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180225018 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??$?4VETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@@?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$unique_ptr@VETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802286A0 (--$-4VETWConsumer@Diagnostics@Microsoft@@U-$default_delete@VETWConsumer@Diagnostics@Microsoft@@@.c)
 *     ??0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022873C (--0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x18022E760 (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 *     ??0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026D6FC (--0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::TriggerListener *__fastcall Microsoft::Diagnostics::TriggerListener::TriggerListener(
        Microsoft::Diagnostics::TriggerListener *this)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  int v8; // [rsp+44h] [rbp-BCh] BYREF
  __int64 (__fastcall ***v9)(_QWORD, __int64); // [rsp+48h] [rbp-B8h] BYREF
  __int128 v10; // [rsp+50h] [rbp-B0h]
  Microsoft::Diagnostics::TriggerListener *v11; // [rsp+60h] [rbp-A0h]
  __int128 v12; // [rsp+70h] [rbp-90h] BYREF
  __int128 v13; // [rsp+80h] [rbp-80h] BYREF
  __int128 v14; // [rsp+90h] [rbp-70h] BYREF
  __m128i v15; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v16; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v17; // [rsp+C0h] [rbp-40h] BYREF
  wil::details *v18[28]; // [rsp+D0h] [rbp-30h] BYREF

  v11 = this;
  Microsoft::Diagnostics::ThrottleMonitor::ThrottleMonitor(this);
  Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer(
    (Microsoft::Diagnostics::TriggerListener *)((char *)this + 104),
    this);
  Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer(
    (Microsoft::Diagnostics::TriggerListener *)((char *)this + 264),
    0LL);
  *((_QWORD *)this + 53) = 0LL;
  `eh vector constructor iterator'(
    (char *)this + 432,
    16LL,
    3LL,
    (void (*)(void *))std::initializer_list<Microsoft::Diagnostics::PersistSyntheticOptions>::initializer_list<Microsoft::Diagnostics::PersistSyntheticOptions>);
  Microsoft::Diagnostics::UserIdentityCache::UserIdentityCache((Microsoft::Diagnostics::TriggerListener *)((char *)this + 480));
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::TriggerListener *)((char *)this + 600));
  *((_WORD *)this + 340) = 0;
  *((_QWORD *)this + 86) = 0LL;
  *((_QWORD *)this + 87) = 0LL;
  *(_QWORD *)&v10 = L"MatchEngineBufferSize";
  *((_QWORD *)&v10 + 1) = 21LL;
  v12 = v10;
  v13 = *(_OWORD *)&off_1802DBB10;
  v14 = *(_OWORD *)&off_1802DBB20;
  v7 = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 704,
    &v7,
    &v14,
    &v13,
    &v12,
    0,
    1);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 704) )
    *((_QWORD *)this + 31) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 704);
  *((_BYTE *)this + 256) = 0;
  v15 = *(__m128i *)&off_1802DBB00;
  v16 = *(__m128i *)&off_1802DBB20;
  v8 = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v18, &v8, &v16, &v15, 0);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v18) )
    *((_QWORD *)this + 51) = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v18);
  v2 = (__int64)*(&xmmword_1803829F0 + 1);
  v9 = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(0xDB0uLL);
  v17 = *(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionName;
  v9 = (__int64 (__fastcall ***)(_QWORD, __int64))Microsoft::Diagnostics::ETWConsumer::ETWConsumer(
                                                    (__int64)v9,
                                                    v2,
                                                    &v17,
                                                    &Microsoft::Diagnostics::ETWConsumer::k_dtSessionGuid,
                                                    (__int64)this);
  std::shared_ptr<Microsoft::Diagnostics::IConsumer>::operator=<Microsoft::Diagnostics::ETWConsumer,std::default_delete<Microsoft::Diagnostics::ETWConsumer>>(
    (_QWORD *)this + 54,
    (__int64 *)&v9);
  std::unique_ptr<Microsoft::Diagnostics::IInspector>::~unique_ptr<Microsoft::Diagnostics::IInspector>(&v9);
  *(_QWORD *)this = *((_QWORD *)this + 54) + 8LL;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)this + 424);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v18, v3, v4, v5);
  return this;
}
