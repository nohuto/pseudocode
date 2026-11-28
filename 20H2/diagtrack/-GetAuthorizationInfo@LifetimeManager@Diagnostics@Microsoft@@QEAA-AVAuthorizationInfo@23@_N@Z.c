/*
 * XREFs of ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800291E0
 * Callers:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x180026F5C (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800290F0 (-StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180065400 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180089BE0 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800B23A4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1800D2368 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800D38BC (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800E27BC (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@K@Z @ 0x180142848 (-CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VScen.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017E210 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017EBD4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801A74B0 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     _lambda_8bfd6c39414a6d3fa115b58a3b94465b_::operator() @ 0x1801B16D8 (_lambda_8bfd6c39414a6d3fa115b58a3b94465b_--operator().c)
 *     ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801B2930 (-NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B7C44 (-InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801B990C (-SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801C1D28 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1801CC128 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1801CCD40 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801E99EC (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1802207CC (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802248A0 (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18022680C (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180252898 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180252B84 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800D7394 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800D7394.c)
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x180117888 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     TelEvaluateActiveSettingAuthority @ 0x180117C08 (TelEvaluateActiveSettingAuthority.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x1801221CC (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     _Init_thread_footer @ 0x180159128 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180159190 (_Init_thread_header.c)
 *     McTemplateU0zqqd_EventWriteTransfer @ 0x180169944 (McTemplateU0zqqd_EventWriteTransfer.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18019D5F8 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 */

int *__fastcall Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(__int64 a1, int *a2, char a3)
{
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // r8
  BOOL v8; // eax
  int v9; // eax
  _BYTE *TelemetryPermissionLevel; // rax
  _BYTE *v11; // r8
  int v12; // r9d
  int v13; // r8d
  int v14; // r9d
  int v15; // r8d
  unsigned int v16; // r9d
  int v17; // eax
  DWORD dwOptions; // [rsp+20h] [rbp-39h]
  DWORD dwOptionsa; // [rsp+20h] [rbp-39h]
  char v21; // [rsp+30h] [rbp-29h] BYREF
  char v22; // [rsp+31h] [rbp-28h] BYREF
  char v23[2]; // [rsp+32h] [rbp-27h] BYREF
  unsigned int v24; // [rsp+34h] [rbp-25h] BYREF
  _DWORD v25[4]; // [rsp+38h] [rbp-21h] BYREF
  char v26[8]; // [rsp+48h] [rbp-11h] BYREF
  int v27[4]; // [rsp+50h] [rbp-9h] BYREF
  int v28[4]; // [rsp+60h] [rbp+7h] BYREF
  int v29[4]; // [rsp+70h] [rbp+17h] BYREF
  int v30[4]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  char v32; // [rsp+C0h] [rbp+67h] BYREF
  char v33; // [rsp+C8h] [rbp+6Fh] BYREF
  char v34; // [rsp+D0h] [rbp+77h] BYREF
  char v35; // [rsp+D8h] [rbp+7Fh] BYREF

  v5 = *(_DWORD *)(a1 + 2112);
  v24 = v5;
  *a2 = v5;
  if ( a3 && !*(_BYTE *)(a1 + 2128) )
  {
    v6 = *(_DWORD *)Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOs(&v34);
    *a2 = v6;
    v25[2] = v6;
    *(_DWORD *)(a1 + 2112) = v6;
    v7 = 16LL;
    if ( __TSS0__4__GetAuthorizationInfo_LifetimeManager_Diagnostics_Microsoft__QEAA_AVAuthorizationInfo_34__N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) )
    {
      Init_thread_header(&__TSS0__4__GetAuthorizationInfo_LifetimeManager_Diagnostics_Microsoft__QEAA_AVAuthorizationInfo_34__N_Z_4HA);
      if ( __TSS0__4__GetAuthorizationInfo_LifetimeManager_Diagnostics_Microsoft__QEAA_AVAuthorizationInfo_34__N_Z_4HA == -1 )
      {
        `Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo'::`5'::s_firstTimeTracker = 1;
        Init_thread_footer(&__TSS0__4__GetAuthorizationInfo_LifetimeManager_Diagnostics_Microsoft__QEAA_AVAuthorizationInfo_34__N_Z_4HA);
      }
    }
    v8 = _InterlockedCompareExchange8(
           &`Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo'::`5'::s_firstTimeTracker,
           0,
           1) == 1;
    if ( *a2 != v5 || v8 )
    {
      LOBYTE(v7) = v8;
      Microsoft::Diagnostics::AuthorizationInfo::LogStateInfo(a2, v5, v7);
      if ( *a2 != v5 )
      {
        *(_OWORD *)v27 = *(_OWORD *)&off_1802DAB78;
        *(_OWORD *)v28 = *(_OWORD *)&off_1802DAB98;
        v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v28, (int)v27, *a2, 0);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xDC,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
            (const char *)(unsigned int)v9,
            dwOptions);
        Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(&v24, &v32);
        TelemetryPermissionLevel = (_BYTE *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                                              a2,
                                              &v33);
        if ( *TelemetryPermissionLevel != *v11 )
        {
          if ( (int)TelEvaluateActiveSettingAuthority(v26, v25) < 0 )
          {
            if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
            {
              Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(a2, &v22);
              v14 = *(unsigned __int8 *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                                          &v24,
                                          v23);
              McTemplateU0zqqd_EventWriteTransfer(
                v15,
                (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
                (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * *(__int16 *)(a1 + 2134)],
                v14,
                v15,
                -1);
            }
          }
          else if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
          {
            Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(a2, &v35);
            v12 = *(unsigned __int8 *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(&v24, &v21);
            McTemplateU0zqqd_EventWriteTransfer(
              v13,
              (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
              (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * *(__int16 *)(a1 + 2134)],
              v12,
              v13,
              v25[0]);
          }
        }
        v16 = *a2;
        if ( (*a2 & 0x2000) == 0 )
        {
          *(_OWORD *)v29 = *(_OWORD *)&off_1802DAB88;
          *(_OWORD *)v30 = *(_OWORD *)&off_1802DAB98;
          v17 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v30, (int)v29, (v16 >> 12) & 1, 0);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xF3,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
              (const char *)(unsigned int)v17,
              dwOptionsa);
        }
      }
    }
  }
  return a2;
}
