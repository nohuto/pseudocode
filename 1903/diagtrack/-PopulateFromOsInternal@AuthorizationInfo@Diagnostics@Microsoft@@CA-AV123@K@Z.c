/*
 * XREFs of ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800AE354
 * Callers:
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x1800AE294 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x18000D148 (IsPolicyManager_GetPolicyPresent.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnterpriseDataReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180016390 (-IsEnterpriseDataReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800163A8 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017D3C (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180038BD8 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800393D8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800ADCDC (-IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x1800ADD34 (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     TelIsRestrictivePolicySet @ 0x1801F6E60 (TelIsRestrictivePolicySet.c)
 */

int *__fastcall Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal(int *a1, char a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  int v7; // ebx
  const char *v8; // r9
  int v9; // esi
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  const struct _TlgProvider_t *v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r9
  int Policy; // eax
  const GUID *v20; // r9
  int Dword; // esi
  const struct _TlgProvider_t *v22; // rcx
  const GUID *v23; // r8
  const struct _TlgProvider_t *v24; // rcx
  const GUID *v25; // r8
  const GUID *v26; // r9
  const struct _TlgProvider_t *v27; // rcx
  const GUID *v28; // r8
  int v29; // r10d
  int PolicyData; // eax
  const struct _TlgProvider_t *v31; // rcx
  const GUID *v32; // r8
  const GUID *v33; // r9
  int v35; // [rsp+30h] [rbp-49h] BYREF
  int v36; // [rsp+34h] [rbp-45h] BYREF
  int v37; // [rsp+38h] [rbp-41h] BYREF
  __int128 v38; // [rsp+40h] [rbp-39h] BYREF
  __int128 pData[2]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v40[32]; // [rsp+70h] [rbp-9h] BYREF
  int *v41; // [rsp+90h] [rbp+17h]
  int v42; // [rsp+98h] [rbp+1Fh]
  int v43; // [rsp+9Ch] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  pData[0] = *(_OWORD *)&off_180292B18;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(pData) )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4010uLL) )
      TlgWrite(v4, &unk_1802D6179, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    *a1 = 0;
    return a1;
  }
  v7 = 1;
  v35 = 1;
  if ( !Microsoft::Diagnostics::LifetimeManager::IsEnterpriseDataReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      77LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      v8);
    JUMPOUT(0x1800AE7AALL);
  }
  Microsoft::Diagnostics::EnterpriseData::PopulateProgramFlags(*(&xmmword_1803812A0 + 1));
  v9 = 1;
  if ( !Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(*(&xmmword_1803812A0 + 1)) )
  {
    v7 = 4097;
    v35 = 4097;
    v9 = 4097;
  }
  if ( (a2 & 1) != 0 )
  {
    v7 = v9 | 0x206;
    v35 = v9 | 0x206;
    v9 |= 0x206u;
  }
  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
  {
    TlgWrite(v10, &unk_1802D6140, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (a2 & 2) != 0 )
  {
    v7 = v9 | 0x400;
    v35 = v9 | 0x400;
    if ( (v9 & 0x1000) != 0 )
    {
      v7 = v9 | 0x420;
      v35 = v9 | 0x420;
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
    {
      TlgWrite(v13, &unk_1802D60FF, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v9 = v7;
    if ( !(unsigned int)TelIsRestrictivePolicySet(L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
    {
      v7 |= 8u;
      v35 = v7;
      v9 = v7;
    }
    if ( Microsoft::Diagnostics::Utils::Os::IsMicrosoftManagedDesktop() )
    {
      v7 = v9 | 0x800;
      v35 = v9 | 0x800;
      v9 |= 0x800u;
    }
  }
  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
  {
    TlgWrite(v16, &unk_1802D60CC, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (a2 & 4) != 0 )
  {
    v7 = v9 | 0x898;
    v35 = v9 | 0x898;
  }
  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
  {
    TlgWrite(v24, &unk_1802D6099, v25, v26, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v36 = 0;
  if ( IsPolicyManager_GetPolicyPresent() && IsPolicyManager_GetPolicyPresent() )
  {
    *(_QWORD *)&v38 = 0LL;
    *(_QWORD *)&pData[0] = 0x200000001LL;
    Policy = PolicyManager_GetPolicy(L"System", L"DisableEnterpriseAuthProxy", pData, &v38);
    v20 = (const GUID *)v38;
    Dword = Policy;
    if ( Policy >= 0 )
    {
      if ( *(_DWORD *)(v38 + 8) == 1 )
      {
        v36 = *(_DWORD *)(v38 + 16);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
        {
          v43 = 0;
          v41 = &v36;
          v42 = 4;
          TlgWrite(v22, &unk_1802D5FDB, v23, v20, 3u, (EVENT_DATA_DESCRIPTOR *)v40);
LABEL_42:
          v20 = (const GUID *)v38;
        }
      }
      else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
      {
        v43 = 0;
        v41 = &v37;
        v37 = v29;
        v42 = 4;
        TlgWrite(v27, &unk_1802D6034, v28, v20, 3u, (EVENT_DATA_DESCRIPTOR *)v40);
        goto LABEL_42;
      }
    }
    if ( v20 )
    {
      PolicyData = PolicyManager_FreeGetPolicyData(v20);
      if ( PolicyData < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          167LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)PolicyData);
    }
    goto LABEL_47;
  }
  *((_QWORD *)&pData[0] + 1) = 50LL;
  *(_QWORD *)&pData[0] = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
  v38 = *(_OWORD *)&off_180291420;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, pData, (const void **)&v38, &v36);
LABEL_47:
  if ( Dword >= 0 && v36 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
      TlgWrite(v31, &unk_1802D5F52, v32, v33, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  else
  {
    v7 |= 0x100u;
    v35 = v7;
  }
  Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo((const struct Microsoft::Diagnostics::AuthorizationInfo *)&v35);
  *a1 = v7;
  return a1;
}
