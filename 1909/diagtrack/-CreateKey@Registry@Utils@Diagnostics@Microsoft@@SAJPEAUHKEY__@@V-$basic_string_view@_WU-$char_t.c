/*
 * XREFs of ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800428F8
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800464E0 (UtcSysprepGeneralize.c)
 *     ?CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180080260 (-CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180086708 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008F918 (-CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A64C4 (-LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A68F0 (-LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PersistTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AC1F4 (-PersistTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x1800ACD94 (-PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x1800AF444 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_1800AF444.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F4A1C (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K0@Z @ 0x180115A48 (-SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$ch.c)
 *     ??0ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012E9D8 (--0ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801A7C80 (-WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801DE630 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E18D0 (-FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180201FD0 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x180202E7C (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180207760 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022A7CC (--0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022B0F4 (-WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x18022E900 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x18022EFB0 (-Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 *     ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x18022F420 (-Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 *     ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x18022F8A0 (-Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x18022FA98 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18004582C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::CreateKey(
        HKEY hKey,
        __int128 *a2,
        HKEY *a3,
        _SECURITY_ATTRIBUTES *a4,
        int a5,
        DWORD a6)
{
  __int64 v10; // r15
  __int64 result; // rax
  HKEY v12; // rdi
  DWORD LastError; // ebx
  const WCHAR *v14; // rdx
  unsigned __int32 Key; // eax
  const char *v16; // r9
  __int64 v17; // rax
  const WCHAR *v18; // rdx
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  unsigned int v21; // ebx
  const char *v22; // r9
  __int64 v23; // rax
  const WCHAR *v24; // rdx
  LPCGUID v25; // r8
  LPCGUID v26; // r9
  DWORD dwOptions; // [rsp+20h] [rbp-138h]
  int v28; // [rsp+50h] [rbp-108h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-104h] BYREF
  char *v30[3]; // [rsp+58h] [rbp-100h] BYREF
  __int128 v31; // [rsp+70h] [rbp-E8h]
  LPCWSTR lpSubKey[3]; // [rsp+80h] [rbp-D8h] BYREF
  unsigned __int64 v33; // [rsp+98h] [rbp-C0h]
  _BYTE v34[32]; // [rsp+A0h] [rbp-B8h] BYREF
  int *v35; // [rsp+C0h] [rbp-98h]
  __int64 v36; // [rsp+C8h] [rbp-90h]
  int *v37; // [rsp+D0h] [rbp-88h]
  __int64 v38; // [rsp+D8h] [rbp-80h]
  __int64 v39; // [rsp+E0h] [rbp-78h]
  int v40; // [rsp+E8h] [rbp-70h] BYREF
  int v41; // [rsp+ECh] [rbp-6Ch]
  _BYTE v42[16]; // [rsp+F0h] [rbp-68h] BYREF
  char **v43; // [rsp+100h] [rbp-58h]
  __int64 v44; // [rsp+108h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v30[1] = (char *)-2LL;
  v10 = *((_QWORD *)a2 + 1);
  if ( !v10 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  try
  {
    v31 = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey);
    v12 = *a3;
    if ( *a3 )
    {
      LastError = GetLastError();
      RegCloseKey(v12);
      SetLastError(LastError);
    }
    *a3 = 0LL;
    v14 = (const WCHAR *)lpSubKey;
    if ( v33 >= 8 )
      v14 = lpSubKey[0];
    Key = RegCreateKeyExW(hKey, v14, 0, 0LL, a6, 0xF003Fu, a4, a3, 0LL);
    v16 = (const char *)Key;
    LODWORD(v30[0]) = Key;
    if ( Key )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
      {
        v28 = (int)hKey;
        v35 = &v28;
        v36 = 4LL;
        v17 = *(_QWORD *)a2;
        v37 = &v40;
        v38 = 2LL;
        v39 = v17;
        v40 = 2 * v10;
        v41 = 0;
        v18 = (const WCHAR *)lpSubKey;
        if ( v33 >= 8 )
          v18 = lpSubKey[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, v18);
        v43 = v30;
        v44 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D8531, v19, v20, 7u, (EVENT_DATA_DESCRIPTOR *)v34);
        v16 = (const char *)LODWORD(v30[0]);
      }
      if ( (_DWORD)v16 )
      {
        v21 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x60,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                v16,
                dwOptions);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        return v21;
      }
    }
    else if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v28 = (int)hKey;
      v35 = &v28;
      v36 = 4LL;
      v23 = *(_QWORD *)a2;
      v37 = &v40;
      v38 = 2LL;
      v39 = v23;
      v40 = 2 * v10;
      v41 = 0;
      v24 = (const WCHAR *)lpSubKey;
      if ( v33 >= 8 )
        v24 = lpSubKey[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, v24);
      v29 = (unsigned int)*a3;
      v43 = (char **)&v29;
      v44 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D858A, v25, v26, 7u, (EVENT_DATA_DESCRIPTOR *)v34);
    }
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v22);
  }
  return result;
}
