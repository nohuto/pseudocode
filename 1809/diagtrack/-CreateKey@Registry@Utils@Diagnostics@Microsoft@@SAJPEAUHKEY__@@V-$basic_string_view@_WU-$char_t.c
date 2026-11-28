/*
 * XREFs of ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180041A24
 * Callers:
 *     UtcSysprepGeneralize @ 0x180045E70 (UtcSysprepGeneralize.c)
 *     ?CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18008BA74 (-CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180090D5C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180098ED4 (-CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AFB88 (-LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AFFB4 (-LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PersistTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800B6DF8 (-PersistTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x1800B7990 (-PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x1800B9C2C (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_st_ea_1800B9C2C.c)
 *     ?SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K0@Z @ 0x180116440 (-SaveUserPolicyOptInLevel@ScenarioManager@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$ch.c)
 *     ??0ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012E484 (--0ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18019FC0C (-WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801D55C0 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801D7880 (-FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$07@4@_N@Z @ 0x1801F47E8 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F8914 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F9700 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180213408 (--0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180213D30 (-WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x180217B80 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x180218230 (-Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 *     ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x180218640 (-Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 *     ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x180218AC0 (-Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x180218CB8 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180044E7C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::CreateKey(
        HKEY hKey,
        __int128 *a2,
        HKEY *a3,
        _SECURITY_ATTRIBUTES *a4,
        int a5,
        DWORD a6)
{
  __int64 result; // rax
  HKEY v11; // rsi
  DWORD LastError; // ebx
  const WCHAR *v13; // rdx
  unsigned __int32 Key; // eax
  const char *v15; // r9
  int v16; // ecx
  __int64 v17; // rax
  const WCHAR *v18; // rdx
  int v19; // r10d
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  unsigned int v22; // ebx
  const char *v23; // r9
  int v24; // ecx
  __int64 v25; // rax
  const WCHAR *v26; // rdx
  int v27; // r10d
  LPCGUID v28; // r8
  LPCGUID v29; // r9
  DWORD dwOptions; // [rsp+20h] [rbp-138h]
  int v31; // [rsp+50h] [rbp-108h] BYREF
  unsigned int v32; // [rsp+54h] [rbp-104h] BYREF
  char *v33[3]; // [rsp+58h] [rbp-100h] BYREF
  __int128 v34; // [rsp+70h] [rbp-E8h]
  LPCWSTR lpSubKey[3]; // [rsp+80h] [rbp-D8h] BYREF
  unsigned __int64 v36; // [rsp+98h] [rbp-C0h]
  _BYTE v37[32]; // [rsp+A0h] [rbp-B8h] BYREF
  int *v38; // [rsp+C0h] [rbp-98h]
  int v39; // [rsp+C8h] [rbp-90h]
  int v40; // [rsp+CCh] [rbp-8Ch]
  int *v41; // [rsp+D0h] [rbp-88h]
  int v42; // [rsp+D8h] [rbp-80h]
  int v43; // [rsp+DCh] [rbp-7Ch]
  __int64 v44; // [rsp+E0h] [rbp-78h]
  int v45; // [rsp+E8h] [rbp-70h] BYREF
  int v46; // [rsp+ECh] [rbp-6Ch]
  _BYTE v47[16]; // [rsp+F0h] [rbp-68h] BYREF
  char **v48; // [rsp+100h] [rbp-58h]
  int v49; // [rsp+108h] [rbp-50h]
  int v50; // [rsp+10Ch] [rbp-4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v33[1] = (char *)-2LL;
  if ( !*((_QWORD *)a2 + 1) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  try
  {
    v34 = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey);
    v11 = *a3;
    if ( *a3 )
    {
      LastError = GetLastError();
      RegCloseKey(v11);
      SetLastError(LastError);
    }
    *a3 = 0LL;
    v13 = (const WCHAR *)lpSubKey;
    if ( v36 >= 8 )
      v13 = lpSubKey[0];
    Key = RegCreateKeyExW(hKey, v13, 0, 0LL, a6, 0xF003Fu, a4, a3, 0LL);
    v15 = (const char *)Key;
    LODWORD(v33[0]) = Key;
    if ( Key )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
      {
        v31 = (int)hKey;
        v38 = &v31;
        v39 = 4;
        v40 = 0;
        v16 = *((_DWORD *)a2 + 2);
        v17 = *(_QWORD *)a2;
        v41 = &v45;
        v42 = 2;
        v43 = 0;
        v44 = v17;
        v45 = 2 * v16;
        v46 = 0;
        v18 = (const WCHAR *)lpSubKey;
        if ( v36 >= 8 )
          v18 = lpSubKey[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v18);
        v48 = v33;
        v49 = v19;
        v50 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AA34B, v20, v21, 7u, (EVENT_DATA_DESCRIPTOR *)v37);
        v15 = (const char *)LODWORD(v33[0]);
      }
      if ( (_DWORD)v15 )
      {
        v22 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x5F,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                v15,
                dwOptions);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        return v22;
      }
    }
    else if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v31 = (int)hKey;
      v38 = &v31;
      v39 = 4;
      v40 = 0;
      v24 = *((_DWORD *)a2 + 2);
      v25 = *(_QWORD *)a2;
      v41 = &v45;
      v42 = 2;
      v43 = 0;
      v44 = v25;
      v45 = 2 * v24;
      v46 = 0;
      v26 = (const WCHAR *)lpSubKey;
      if ( v36 >= 8 )
        v26 = lpSubKey[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v26);
      v32 = (unsigned int)*a3;
      v48 = (char **)&v32;
      v49 = v27;
      v50 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AA2F1, v28, v29, 7u, (EVENT_DATA_DESCRIPTOR *)v37);
    }
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6D,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v23);
  }
  return result;
}
