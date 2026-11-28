/*
 * XREFs of ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800A27D8
 * Callers:
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x1800A270C (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x18000C96C (IsPolicyManager_GetPolicyPresent.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180036240 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x1800A2224 (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     TelGetNumericPolicy @ 0x180193900 (TelGetNumericPolicy.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal(int *a1, char a2)
{
  bool IsTestHookEnabled; // bl
  const GUID *v5; // r8
  const GUID *v6; // r9
  int v7; // ebx
  __int64 v8; // r8
  const GUID *v9; // r9
  int Policy; // r14d
  __int64 v11; // rdx
  int PolicyData; // eax
  int v14; // [rsp+38h] [rbp-29h] BYREF
  unsigned int v15; // [rsp+3Ch] [rbp-25h] BYREF
  int v16; // [rsp+40h] [rbp-21h] BYREF
  __int64 v17; // [rsp+48h] [rbp-19h] BYREF
  _DWORD v18[2]; // [rsp+50h] [rbp-11h] BYREF
  __int64 v19; // [rsp+58h] [rbp-9h]
  unsigned __int16 pData[16]; // [rsp+60h] [rbp-1h] BYREF
  unsigned int *v21; // [rsp+80h] [rbp+1Fh]
  int v22; // [rsp+88h] [rbp+27h]
  int v23; // [rsp+8Ch] [rbp+2Bh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v19 = -2LL;
  std::wstring::wstring((char *)pData, L"Disabled");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)pData);
  std::wstring::_Tidy_deallocate((__int64)pData);
  if ( IsTestHookEnabled )
  {
    if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x4010) != 0 && (qword_1802D0108 & 0x4010) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022DE03, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    *a1 = 0;
    return a1;
  }
  v7 = 1;
  v14 = 1;
  if ( (a2 & 1) != 0 )
  {
    v7 = 519;
    v14 = 519;
  }
  else if ( (unsigned int)hProvider > 4
         && (qword_1802D0100 & 0x4000) != 0
         && (qword_1802D0108 & 0x4000) == qword_1802D0108 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022DE27, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (a2 & 2) != 0 )
  {
    v7 |= 0x420u;
    v14 = v7;
    v16 = 0;
    if ( (int)TelGetNumericPolicy(L"LimitEnhancedDiagnosticDataWindowsAnalytics", &v16) >= 0 && !v16 )
    {
      v7 |= 8u;
      v14 = v7;
    }
  }
  else if ( (unsigned int)hProvider > 4
         && (qword_1802D0100 & 0x4000) != 0
         && (qword_1802D0108 & 0x4000) == qword_1802D0108 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022DD9D, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (a2 & 4) != 0 )
  {
    v7 |= 0xD8u;
    v14 = v7;
  }
  else if ( (unsigned int)hProvider > 4
         && (qword_1802D0100 & 0x4000) != 0
         && (qword_1802D0108 & 0x4000) == qword_1802D0108 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022DDD0, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v15 = 0;
  if ( IsPolicyManager_GetPolicyPresent() && IsPolicyManager_GetPolicyPresent() )
  {
    v17 = 0LL;
    v18[0] = 1;
    v18[1] = 2;
    Policy = PolicyManager_GetPolicy(L"System", L"DisableEnterpriseAuthProxy", v18, &v17);
    v11 = v17;
    if ( Policy >= 0 )
    {
      v8 = *(unsigned int *)(v17 + 8);
      if ( (_DWORD)v8 == 1 )
      {
        v15 = *(_DWORD *)(v17 + 16);
        if ( (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x4000) != 0
          && (qword_1802D0108 & 0x4000) == qword_1802D0108 )
        {
          v21 = &v15;
          v22 = 4;
          v23 = 0;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_18022DCDF,
            (LPCGUID)v8,
            v9,
            3u,
            (EVENT_DATA_DESCRIPTOR *)pData);
LABEL_39:
          v11 = v17;
        }
      }
      else if ( (unsigned int)hProvider > 2
             && (qword_1802D0100 & 0x4000) != 0
             && (qword_1802D0108 & 0x4000) == qword_1802D0108 )
      {
        v16 = *(_DWORD *)(v17 + 8);
        v21 = (unsigned int *)&v16;
        v22 = 4;
        v23 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022DD38, (LPCGUID)v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        goto LABEL_39;
      }
    }
    if ( v11 )
    {
      PolicyData = PolicyManager_FreeGetPolicyData(v11);
      if ( PolicyData < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          138LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)PolicyData);
    }
    goto LABEL_44;
  }
  Policy = Microsoft::Diagnostics::Utils::Registry::GetDword(
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
             (const WCHAR *)L"DisableEnterpriseAuthProxy",
             &v15);
LABEL_44:
  if ( Policy >= 0 && v15 )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x4000) != 0 && (qword_1802D0108 & 0x4000) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022DCA9, (LPCGUID)v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  else
  {
    v7 |= 0x100u;
    v14 = v7;
  }
  Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo(
    (const struct Microsoft::Diagnostics::AuthorizationInfo *)&v14,
    v11,
    v8,
    v9);
  *a1 = v7;
  return a1;
}
