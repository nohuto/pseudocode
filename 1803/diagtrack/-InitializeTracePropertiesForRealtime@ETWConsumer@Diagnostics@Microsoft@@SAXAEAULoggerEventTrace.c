/*
 * XREFs of ?InitializeTracePropertiesForRealtime@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1801583A8
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180156378 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015B898 (-StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180164B70 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18007B194 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800A6948 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=25
void __fastcall Microsoft::Diagnostics::ETWConsumer::InitializeTracePropertiesForRealtime(
        struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *a1,
        struct _GUID *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  unsigned int v18[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h]
  _QWORD v20[4]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v21[4]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v22[4]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v23[4]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v24[224]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v25[224]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v26[224]; // [rsp+288h] [rbp+180h] BYREF
  _BYTE v27[224]; // [rsp+368h] [rbp+260h] BYREF
  _BYTE v28[224]; // [rsp+448h] [rbp+340h] BYREF

  v19 = -2LL;
  *(struct _GUID *)((char *)a1 + 24) = *a2;
  v18[1] = 0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
    &v18[1]);
  if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)v18, v18[1]) == 1 )
    *((_DWORD *)a1 + 10) = 2;
  *((_DWORD *)a1 + 16) = 134217984;
  std::wstring::wstring((char *)v21, L"LoggerFlushTime");
  std::wstring::wstring((char *)v20, L"%DiagtrackRegistryRoot%\\TriggerListener");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v28,
    &Microsoft::Diagnostics::ETWConsumer::k_dtDefaultTraceFlushMs,
    v20,
    v21,
    0);
  std::wstring::_Tidy_deallocate((__int64)v20);
  std::wstring::_Tidy_deallocate((__int64)v21);
  *((_DWORD *)a1 + 17) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v28);
  std::wstring::wstring((char *)v23, L"UseMsFlushTimer");
  std::wstring::wstring((char *)v22, L"%DiagtrackRegistryRoot%\\TriggerListener");
  v18[0] = 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v27,
    (int *)v18,
    v22,
    v23,
    0);
  std::wstring::_Tidy_deallocate((__int64)v22);
  std::wstring::_Tidy_deallocate((__int64)v23);
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v27) )
    *((_DWORD *)a1 + 16) |= 0x10u;
  std::wstring::wstring((char *)v20, L"MinBuffers");
  std::wstring::wstring((char *)v21, L"%DiagtrackRegistryRoot%\\TriggerListener");
  v18[0] = 4;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v26,
    (int *)v18,
    v21,
    v20,
    0);
  std::wstring::_Tidy_deallocate((__int64)v21);
  std::wstring::_Tidy_deallocate((__int64)v20);
  *((_DWORD *)a1 + 13) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v26);
  std::wstring::wstring((char *)v22, L"MaxBuffers");
  std::wstring::wstring((char *)v23, L"%DiagtrackRegistryRoot%\\TriggerListener");
  v18[0] = 6;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v25,
    (int *)v18,
    v23,
    v22,
    0);
  std::wstring::_Tidy_deallocate((__int64)v23);
  std::wstring::_Tidy_deallocate((__int64)v22);
  *((_DWORD *)a1 + 14) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v25);
  std::wstring::wstring((char *)v20, L"BufferSizeKB");
  std::wstring::wstring((char *)v21, L"%DiagtrackRegistryRoot%\\TriggerListener");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v24,
    (int *)L"@",
    v21,
    v20,
    0);
  std::wstring::_Tidy_deallocate((__int64)v21);
  std::wstring::_Tidy_deallocate((__int64)v20);
  *((_DWORD *)a1 + 12) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v24);
  *((_DWORD *)a1 + 28) = 0;
  *((_WORD *)a1 + 1084) = 0;
  *((_DWORD *)a1 + 15) = 32;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v24,
    v3,
    v4,
    v5);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v25,
    v6,
    v7,
    v8);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v26,
    v9,
    v10,
    v11);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v27,
    v12,
    v13,
    v14);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v28,
    v15,
    v16,
    v17);
}
