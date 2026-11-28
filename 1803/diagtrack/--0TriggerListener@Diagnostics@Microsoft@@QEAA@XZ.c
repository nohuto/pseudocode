/*
 * XREFs of ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180161D1C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18000D054 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002D49C (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800A6770 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$bas.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800A6948 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@G.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180153978 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@1.c)
 *     ??0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180161CB4 (--0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x18016E448 (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 *     ??0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801C93F4 (--0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@Z @ 0x1801CF008 (--R-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEt.c)
 */

// Hidden C++ exception states: #wind=19
Microsoft::Diagnostics::TriggerListener *__fastcall Microsoft::Diagnostics::TriggerListener::TriggerListener(
        std::_Ref_count_base **this)
{
  Microsoft::Diagnostics::ETWConsumer **v2; // r14
  char *v3; // rax
  struct Microsoft::Diagnostics::HeartBeat *v4; // rbx
  Microsoft::Diagnostics::ETWConsumer *v5; // rbx
  Microsoft::Diagnostics::ETWConsumer *v6; // rcx
  Microsoft::Diagnostics::ETWConsumer *v7; // rax
  Microsoft::Diagnostics::ETWConsumer *v8; // rsi
  std::_Ref_count_base *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v14; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v15; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v16; // [rsp+58h] [rbp-B0h]
  __int64 v17; // [rsp+60h] [rbp-A8h]
  Microsoft::Diagnostics::TriggerListener *v18; // [rsp+68h] [rbp-A0h]
  char v19[32]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v20[4]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v21[4]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v22[4]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v23[5]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v24[224]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v17 = -2LL;
  v18 = (Microsoft::Diagnostics::TriggerListener *)this;
  Microsoft::Diagnostics::ThrottleMonitor::ThrottleMonitor((Microsoft::Diagnostics::ThrottleMonitor *)this);
  Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer(
    (Microsoft::Diagnostics::TriggerBuffer *)(this + 13),
    (struct Microsoft::Diagnostics::ThrottleMonitor *)this);
  Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer((Microsoft::Diagnostics::TriggerBuffer *)(this + 33), 0LL);
  this[53] = 0LL;
  v2 = this + 54;
  `eh vector constructor iterator'(
    (char *)this + 432,
    16LL,
    3LL,
    (void (*)(void *))std::_Iterator_base12::_Iterator_base12);
  Microsoft::Diagnostics::UserIdentityCache::UserIdentityCache((Microsoft::Diagnostics::UserIdentityCache *)(this + 60));
  _Mtx_init_in_situ((_Mtx_t)(this + 75), 258);
  *((_WORD *)this + 340) = 0;
  this[86] = 0LL;
  this[87] = 0LL;
  std::wstring::wstring((char *)v21, L"MatchEngineBufferSize");
  std::wstring::wstring((char *)v20, L"%DiagtrackRegistryRoot%\\TriggerListener");
  LODWORD(v14) = 0;
  v3 = std::wstring::wstring(v19, L"MatchEngineBufferSize");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 88),
    (int *)&v14,
    v20,
    v21,
    (__int64)v3,
    0,
    1);
  std::wstring::_Tidy_deallocate((__int64)v20);
  std::wstring::_Tidy_deallocate((__int64)v21);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 88)) )
    this[31] = (std::_Ref_count_base *)(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 88));
  *((_BYTE *)this + 256) = 0;
  std::wstring::wstring((char *)v23, L"MetadataEngineBufferSize");
  std::wstring::wstring((char *)v22, L"%DiagtrackRegistryRoot%\\TriggerListener");
  LODWORD(v15) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v24,
    (int *)&v15,
    v22,
    v23,
    0);
  std::wstring::_Tidy_deallocate((__int64)v22);
  std::wstring::_Tidy_deallocate((__int64)v23);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v24) )
    this[51] = (std::_Ref_count_base *)(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v24);
  v4 = xmmword_1802D6868;
  v15 = (Microsoft::Diagnostics::ETWConsumer *)operator new(0xCA0uLL);
  v5 = Microsoft::Diagnostics::ETWConsumer::ETWConsumer(
         v15,
         v4,
         Microsoft::Diagnostics::ETWConsumer::k_dtRealtimeSessionName,
         &Microsoft::Diagnostics::ETWConsumer::k_dtRealtimeSessionGuid,
         (struct Microsoft::Diagnostics::ThrottleMonitor *)this);
  v16 = v5;
  v6 = 0LL;
  v7 = 0LL;
  v8 = v5;
  if ( v5 )
  {
    v7 = (Microsoft::Diagnostics::ETWConsumer *)operator new(0x18uLL);
    v16 = v7;
    *((_DWORD *)v7 + 2) = 1;
    *((_DWORD *)v7 + 3) = 1;
    *(_QWORD *)v7 = &std::_Ref_count_resource<Microsoft::Diagnostics::ETWConsumer *,std::default_delete<Microsoft::Diagnostics::ETWConsumer>>::`vftable';
    *((_QWORD *)v7 + 2) = v5;
    v6 = v5;
    v8 = 0LL;
  }
  *v2 = v6;
  v9 = this[55];
  this[55] = v7;
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  if ( v8 )
    std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v9);
  *this = (std::_Ref_count_base *)(((unsigned __int64)*v2 + 8) & -(__int64)(*v2 != 0LL));
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)(this + 53),
          1,
          0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x163D,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v12);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v24,
    v10,
    v11,
    v12);
  return (Microsoft::Diagnostics::TriggerListener *)this;
}
