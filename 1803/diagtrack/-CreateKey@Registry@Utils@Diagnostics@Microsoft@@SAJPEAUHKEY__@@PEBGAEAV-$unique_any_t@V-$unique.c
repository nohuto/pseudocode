/*
 * XREFs of ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18003534C
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800383A0 (UtcSysprepGeneralize.c)
 *     ?CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180074208 (-CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$uniq.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x1800782B4 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 *     ?CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007F794 (-CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180094B60 (-LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180094F78 (-LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PersistTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18009A55C (-PersistTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x18009AE30 (-PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x18009C870 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$c.c)
 *     ?SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEBG@Z @ 0x1800EB3FC (-SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_.c)
 *     ??0ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x180101314 (--0ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18014E634 (-WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180180330 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801823A0 (-FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$bitset@$06@4@_N@Z @ 0x1801992B0 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019CC98 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019D888 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B811C (--0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B8940 (-WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x1801BC000 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x1801BC630 (-Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 *     ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1801BCAB0 (-Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 *     ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x1801BCE60 (-Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z @ 0x1801BD010 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::CreateKey(
        HKEY hKey,
        LPCWSTR pwsz,
        PHKEY phkResult,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        int a5,
        DWORD a6)
{
  const char *v10; // r9
  __int64 result; // rax
  unsigned __int64 v12; // r8
  const WCHAR *v13; // rsi
  HKEY v14; // r14
  DWORD LastError; // ebx
  unsigned __int32 Key; // eax
  const WCHAR *v17; // rdx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  unsigned int v20; // ebx
  const WCHAR *v21; // rdx
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  DWORD dwOptions; // [rsp+20h] [rbp-118h]
  int v25; // [rsp+50h] [rbp-E8h] BYREF
  unsigned int v26; // [rsp+54h] [rbp-E4h] BYREF
  unsigned __int32 v27; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-D8h]
  LPCWSTR lpSubKey[2]; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+78h] [rbp-C0h]
  unsigned __int64 v31; // [rsp+80h] [rbp-B8h]
  _BYTE v32[32]; // [rsp+90h] [rbp-A8h] BYREF
  int *v33; // [rsp+B0h] [rbp-88h]
  __int64 v34; // [rsp+B8h] [rbp-80h]
  _BYTE v35[16]; // [rsp+C0h] [rbp-78h] BYREF
  _BYTE v36[16]; // [rsp+D0h] [rbp-68h] BYREF
  unsigned int *v37; // [rsp+E0h] [rbp-58h]
  __int64 v38; // [rsp+E8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v28 = -2LL;
  try
  {
    if ( !pwsz )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x42,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    v30 = 0LL;
    v31 = 7LL;
    LOWORD(lpSubKey[0]) = 0;
    if ( *pwsz != 37 )
      goto LABEL_11;
    v12 = -1LL;
    do
      ++v12;
    while ( pwsz[v12] );
    std::wstring::assign((char *)lpSubKey, pwsz, v12);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpSubKey, 1);
    if ( v30 )
    {
      v13 = (const WCHAR *)lpSubKey;
      if ( v31 >= 8 )
        v13 = lpSubKey[0];
    }
    else
    {
LABEL_11:
      v13 = pwsz;
    }
    v14 = *phkResult;
    if ( *phkResult )
    {
      LastError = GetLastError();
      RegCloseKey(v14);
      SetLastError(LastError);
    }
    *phkResult = 0LL;
    Key = RegCreateKeyExW(hKey, v13, 0, 0LL, a6, 0xF003Fu, lpSecurityAttributes, phkResult, 0LL);
    v27 = Key;
    if ( Key )
    {
      if ( (unsigned int)hProvider > 2
        && (qword_1802D0100 & 0x20000) != 0
        && (qword_1802D0108 & 0x20000) == qword_1802D0108 )
      {
        v25 = (int)hKey;
        v33 = &v25;
        v34 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, pwsz);
        v17 = (const WCHAR *)lpSubKey;
        if ( v31 >= 8 )
          v17 = lpSubKey[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, v17);
        v37 = &v27;
        v38 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229BD3, v18, v19, 6u, (EVENT_DATA_DESCRIPTOR *)v32);
        Key = v27;
      }
      if ( Key )
      {
        v20 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x62,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                (const char *)Key,
                dwOptions);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        return v20;
      }
    }
    else if ( (unsigned int)hProvider > 5
           && (qword_1802D0100 & 0x20000) != 0
           && (qword_1802D0108 & 0x20000) == qword_1802D0108 )
    {
      v25 = (int)hKey;
      v33 = &v25;
      v34 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, pwsz);
      v21 = (const WCHAR *)lpSubKey;
      if ( v31 >= 8 )
        v21 = lpSubKey[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, v21);
      v26 = (unsigned int)*phkResult;
      v37 = &v26;
      v38 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229C2C, v22, v23, 6u, (EVENT_DATA_DESCRIPTOR *)v32);
    }
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x70,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v10);
  }
  return result;
}
