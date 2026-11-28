/*
 * XREFs of ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D648
 * Callers:
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1800292A8 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180063E00 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077DF4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180078A88 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800D0734 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1801185C4 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011B048 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x18000D9B8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000DA20 (_Init_thread_header.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180039FB4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     McTemplateU0zqqd @ 0x180040A78 (McTemplateU0zqqd.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x1800ADC1C (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ?LogStateToSynthetic@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1800ADEB4 (-LogStateToSynthetic@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x1800AE294 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     TelEvaluateActiveSettingAuthority @ 0x1801F68C4 (TelEvaluateActiveSettingAuthority.c)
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
  char *v12; // r8
  int v13; // r9d
  char v15; // [rsp+28h] [rbp-58h]
  char v16; // [rsp+30h] [rbp-50h] BYREF
  char v17; // [rsp+31h] [rbp-4Fh] BYREF
  char v18[2]; // [rsp+32h] [rbp-4Eh] BYREF
  unsigned int v19; // [rsp+34h] [rbp-4Ch] BYREF
  _DWORD v20[4]; // [rsp+38h] [rbp-48h] BYREF
  char v21[8]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h]
  int v23[4]; // [rsp+60h] [rbp-20h] BYREF
  int v24[4]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  char v26; // [rsp+B0h] [rbp+30h] BYREF
  char v27; // [rsp+B8h] [rbp+38h] BYREF
  char v28; // [rsp+C0h] [rbp+40h] BYREF
  char v29; // [rsp+C8h] [rbp+48h] BYREF

  v22 = -2LL;
  v5 = *(_DWORD *)(a1 + 1832);
  v19 = v5;
  *a2 = v5;
  if ( a3 && !*(_BYTE *)(a1 + 1848) )
  {
    v6 = *(_DWORD *)Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOs(&v28);
    *a2 = v6;
    v20[2] = v6;
    *(_DWORD *)(a1 + 1832) = v6;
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
      Microsoft::Diagnostics::AuthorizationInfo::LogStateToSynthetic(a2, v5, v7);
      if ( *a2 != v5 )
      {
        *(_OWORD *)v23 = *(_OWORD *)&off_18029A650;
        *(_OWORD *)v24 = *(_OWORD *)&off_18029A660;
        v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(
               HKEY_LOCAL_MACHINE,
               (__int64)v24,
               (const void **)v23,
               *a2,
               0);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            218LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
            (const char *)(unsigned int)v9);
        Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(&v19, &v26);
        TelemetryPermissionLevel = (_BYTE *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                                              a2,
                                              &v27);
        if ( *TelemetryPermissionLevel != *v11 )
        {
          if ( (int)TelEvaluateActiveSettingAuthority(v21, v20) < 0 )
          {
            if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
            {
              Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(a2, &v17);
              v13 = *(unsigned __int8 *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                                          &v19,
                                          v18);
              v15 = -1;
              goto LABEL_17;
            }
          }
          else if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
          {
            Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(a2, &v29);
            v13 = *(unsigned __int8 *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(&v19, &v16);
            v15 = v20[0];
LABEL_17:
            McTemplateU0zqqd(
              (unsigned __int8)*v12,
              (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
              *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * *(__int16 *)(a1 + 1854)],
              v13,
              *v12,
              v15);
          }
        }
      }
    }
  }
  return a2;
}
