/*
 * XREFs of ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800F9944
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x18003A3D0 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800D80D4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800F90A0 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801860B0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801A94D0 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801C2624 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EA24C (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800DB414 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800DB414.c)
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x1800F9B4C (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     TelEvaluateActiveSettingAuthority @ 0x1800F9F40 (TelEvaluateActiveSettingAuthority.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x1801290D8 (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     _Init_thread_footer @ 0x180161B28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180161B90 (_Init_thread_header.c)
 *     McTemplateU0zqqd_EventWriteTransfer @ 0x180172EC8 (McTemplateU0zqqd_EventWriteTransfer.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18019F5B4 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 */

int *__fastcall Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(__int64 a1, int *a2, char a3)
{
  unsigned int v5; // edi
  int v7; // eax
  __int64 v8; // r8
  BOOL v9; // eax
  int v10; // eax
  _BYTE *TelemetryPermissionLevel; // rax
  _BYTE *v12; // r8
  int v13; // r9d
  char v14; // r8
  int v15; // r9d
  char v16; // r8
  char v17; // [rsp+30h] [rbp-40h] BYREF
  char v18; // [rsp+31h] [rbp-3Fh] BYREF
  char v19[2]; // [rsp+32h] [rbp-3Eh] BYREF
  unsigned int v20; // [rsp+34h] [rbp-3Ch] BYREF
  _DWORD v21[4]; // [rsp+38h] [rbp-38h] BYREF
  char v22[8]; // [rsp+48h] [rbp-28h] BYREF
  int v23[4]; // [rsp+50h] [rbp-20h] BYREF
  int v24[4]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  char v26; // [rsp+A0h] [rbp+30h] BYREF
  char v27; // [rsp+A8h] [rbp+38h] BYREF
  char v28; // [rsp+B0h] [rbp+40h] BYREF
  char v29; // [rsp+B8h] [rbp+48h] BYREF

  v5 = *(_DWORD *)(a1 + 2016);
  v20 = v5;
  *a2 = v5;
  if ( a3 && !*(_BYTE *)(a1 + 2032) )
  {
    v7 = *(_DWORD *)Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOs(&v28);
    *a2 = v7;
    v21[2] = v7;
    *(_DWORD *)(a1 + 2016) = v7;
    v8 = 16LL;
    if ( __TSS0__4__GetAuthorizationInfo_LifetimeManager_Diagnostics_Microsoft__QEAA_AVAuthorizationInfo_34__N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) )
    {
      Init_thread_header(&__TSS0__4__GetAuthorizationInfo_LifetimeManager_Diagnostics_Microsoft__QEAA_AVAuthorizationInfo_34__N_Z_4HA);
      if ( __TSS0__4__GetAuthorizationInfo_LifetimeManager_Diagnostics_Microsoft__QEAA_AVAuthorizationInfo_34__N_Z_4HA == -1 )
      {
        `Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo'::`5'::s_firstTimeTracker = 1;
        Init_thread_footer(&__TSS0__4__GetAuthorizationInfo_LifetimeManager_Diagnostics_Microsoft__QEAA_AVAuthorizationInfo_34__N_Z_4HA);
      }
    }
    v9 = _InterlockedCompareExchange8(
           &`Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo'::`5'::s_firstTimeTracker,
           0,
           1) == 1;
    if ( *a2 != v5 || v9 )
    {
      LOBYTE(v8) = v9;
      Microsoft::Diagnostics::AuthorizationInfo::LogStateInfo(a2, v5, v8);
      if ( *a2 != v5 )
      {
        *(_OWORD *)v23 = *(_OWORD *)&off_1802D8C78;
        *(_OWORD *)v24 = *(_OWORD *)&off_1802D8C88;
        v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                HKEY_LOCAL_MACHINE,
                (__m128i *)v24,
                (__m128i *)v23,
                *a2,
                0);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xDC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
            (const char *)(unsigned int)v10);
        Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(&v20, &v26);
        TelemetryPermissionLevel = (_BYTE *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                                              a2,
                                              &v27);
        if ( *TelemetryPermissionLevel != *v12 )
        {
          if ( (int)TelEvaluateActiveSettingAuthority(v22, v21) < 0 )
          {
            if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
            {
              Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(a2, &v18);
              v15 = *(unsigned __int8 *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                                          &v20,
                                          v19);
              McTemplateU0zqqd_EventWriteTransfer(
                2 * *(__int16 *)(a1 + 2038),
                (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
                (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * *(__int16 *)(a1 + 2038)],
                v15,
                v16,
                -1);
            }
          }
          else if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
          {
            Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(a2, &v29);
            v13 = *(unsigned __int8 *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(&v20, &v17);
            McTemplateU0zqqd_EventWriteTransfer(
              2 * *(__int16 *)(a1 + 2038),
              (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
              (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * *(__int16 *)(a1 + 2038)],
              v13,
              v14,
              v21[0]);
          }
        }
      }
    }
  }
  return a2;
}
