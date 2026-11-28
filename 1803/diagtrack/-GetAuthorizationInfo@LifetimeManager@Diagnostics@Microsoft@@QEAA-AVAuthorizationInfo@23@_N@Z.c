/*
 * XREFs of ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180039938
 * Callers:
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180024D8C (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180075A70 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800B9184 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800ECB3C (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800EF038 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x18000CE28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CE88 (_Init_thread_header.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800368D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     McTemplateU0zqqd @ 0x18003C1FC (McTemplateU0zqqd.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x1800A2170 (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ?LogStateToSynthetic@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1800A23B4 (-LogStateToSynthetic@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x1800A270C (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     TelEvaluateActiveSettingAuthority @ 0x1801937E8 (TelEvaluateActiveSettingAuthority.c)
 */

int *__fastcall Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(__int64 a1, int *a2, char a3)
{
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // r8
  BOOL v8; // ecx
  int v9; // eax
  _BYTE *TelemetryPermissionLevel; // rax
  _BYTE *v11; // r8
  int v12; // r9d
  int v13; // r8d
  int v14; // r9d
  int v15; // r8d
  char v17; // [rsp+30h] [rbp-30h] BYREF
  char v18; // [rsp+31h] [rbp-2Fh] BYREF
  char v19[2]; // [rsp+32h] [rbp-2Eh] BYREF
  unsigned int v20; // [rsp+34h] [rbp-2Ch] BYREF
  _DWORD v21[4]; // [rsp+38h] [rbp-28h] BYREF
  char v22[8]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v25; // [rsp+90h] [rbp+30h] BYREF
  char v26; // [rsp+98h] [rbp+38h] BYREF
  char v27; // [rsp+A0h] [rbp+40h] BYREF
  char v28; // [rsp+A8h] [rbp+48h] BYREF

  v23 = -2LL;
  v5 = *(_DWORD *)(a1 + 1720);
  v20 = v5;
  *a2 = v5;
  if ( a3 && !*(_BYTE *)(a1 + 1724) )
  {
    v6 = *(_DWORD *)Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOs(&v27);
    *a2 = v6;
    v21[2] = v6;
    *(_DWORD *)(a1 + 1720) = v6;
    v7 = 12LL;
    if ( __TSS0__4__GetAuthorizationInfo_LifetimeManager_Diagnostics_Microsoft__QEAA_AVAuthorizationInfo_34__N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 12LL) )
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
        v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(
               HKEY_LOCAL_MACHINE,
               L"%DiagtrackRegistryRoot%",
               (const WCHAR *)L"DiagTrackAuthorization",
               *a2,
               0);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            166LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
            (const char *)(unsigned int)v9);
        Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(&v20, &v25);
        TelemetryPermissionLevel = (_BYTE *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                                              a2,
                                              &v26);
        if ( *TelemetryPermissionLevel != *v11 )
        {
          if ( (int)TelEvaluateActiveSettingAuthority(v22, v21) < 0 )
          {
            if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
            {
              Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(a2, &v18);
              v14 = *(unsigned __int8 *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                                          &v20,
                                          v19);
              McTemplateU0zqqd(
                v15,
                (unsigned int)Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
                (unsigned int)Microsoft::Diagnostics::LifetimeManager::k_runtimeNames[*(__int16 *)(a1 + 1730)],
                v14,
                v15,
                -1);
            }
          }
          else if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
          {
            Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(a2, &v28);
            v12 = *(unsigned __int8 *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(&v20, &v17);
            McTemplateU0zqqd(
              v13,
              (unsigned int)Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
              (unsigned int)Microsoft::Diagnostics::LifetimeManager::k_runtimeNames[*(__int16 *)(a1 + 1730)],
              v12,
              v13,
              v21[0]);
          }
        }
      }
    }
  }
  return a2;
}
