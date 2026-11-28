/*
 * XREFs of ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800B5828
 * Callers:
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x1800B5768 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x18000D434 (IsPolicyManager_GetPolicyPresent.c)
 *     ?IsEnterpriseDataReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800146C8 (-IsEnterpriseDataReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     wil::details::lambda_call__lambda_9e65c22f4f6a535902abcfae20f0495d___::_lambda_call__lambda_9e65c22f4f6a535902abcfae20f0495d___ @ 0x180019F64 (wil--details--lambda_call__lambda_9e65c22f4f6a535902abcfae20f0495d___--_lambda_call__lambda_9e65.c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001A28C (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D818 (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800B557C (-IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x1800B55D4 (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     TelIsRestrictivePolicySet @ 0x1801F6C14 (TelIsRestrictivePolicySet.c)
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
  int Policy; // esi
  const struct _TlgProvider_t *v20; // rcx
  const GUID *v21; // r8
  const GUID *v22; // r9
  const struct _TlgProvider_t *v23; // rcx
  const GUID *v24; // r8
  const GUID *v25; // r9
  const struct _TlgProvider_t *v26; // rcx
  const GUID *v27; // r8
  const GUID *v28; // r9
  const struct _TlgProvider_t *v29; // rcx
  const GUID *v30; // r8
  const GUID *v31; // r9
  int v33; // [rsp+30h] [rbp-59h] BYREF
  int v34; // [rsp+34h] [rbp-55h] BYREF
  int v35; // [rsp+38h] [rbp-51h] BYREF
  _QWORD v36[2]; // [rsp+40h] [rbp-49h] BYREF
  __int128 v37; // [rsp+50h] [rbp-39h] BYREF
  __int128 pData[2]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v39[32]; // [rsp+80h] [rbp-9h] BYREF
  int *v40; // [rsp+A0h] [rbp+17h]
  int v41; // [rsp+A8h] [rbp+1Fh]
  int v42; // [rsp+ACh] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  pData[0] = *(_OWORD *)&off_180296EE8;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(pData) )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4010uLL) )
      TlgWrite(v4, &unk_1802DCCFD, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    *a1 = 0;
  }
  else
  {
    v7 = 1;
    v33 = 1;
    if ( !Microsoft::Diagnostics::LifetimeManager::IsEnterpriseDataReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        79LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
        v8);
      JUMPOUT(0x1800B5C64LL);
    }
    Microsoft::Diagnostics::EnterpriseData::PopulateProgramFlags(*(&xmmword_1803863B0 + 1));
    v9 = 1;
    if ( !Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(*(&xmmword_1803863B0 + 1)) )
    {
      v7 = 4097;
      v33 = 4097;
      v9 = 4097;
    }
    if ( (a2 & 1) != 0 )
    {
      v7 = v9 | 0x206;
      v33 = v9 | 0x206;
      v9 |= 0x206u;
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
    {
      TlgWrite(v10, &unk_1802DCCC4, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( (a2 & 2) != 0 )
    {
      v7 = v9 | 0x400;
      v33 = v9 | 0x400;
      if ( (v9 & 0x1000) != 0 )
      {
        v7 = v9 | 0x420;
        v33 = v9 | 0x420;
      }
      else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
      {
        TlgWrite(v13, &unk_1802DCC83, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v9 = v7;
      if ( !(unsigned int)TelIsRestrictivePolicySet(L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
      {
        v7 |= 8u;
        v33 = v7;
        v9 = v7;
      }
      if ( Microsoft::Diagnostics::Utils::Os::IsMicrosoftManagedDesktop() )
      {
        v7 = v9 | 0x800;
        v33 = v9 | 0x800;
        v9 |= 0x800u;
      }
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
    {
      TlgWrite(v16, &unk_1802DCC50, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( (a2 & 4) != 0 )
    {
      v7 = v9 | 0x898;
      v33 = v9 | 0x898;
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
    {
      TlgWrite(v23, &unk_1802DCC1D, v24, v25, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v34 = 0;
    if ( IsPolicyManager_GetPolicyPresent() && IsPolicyManager_GetPolicyPresent() )
    {
      v36[0] = 0LL;
      *(_QWORD *)&v37 = 0x200000001LL;
      Policy = PolicyManager_GetPolicy(L"System", L"DisableEnterpriseAuthProxy", &v37, v36);
      BYTE8(pData[0]) = 1;
      *(_QWORD *)&pData[0] = v36;
      if ( Policy >= 0 )
      {
        if ( *(_DWORD *)(v36[0] + 8LL) == 1 )
        {
          v34 = *(_DWORD *)(v36[0] + 16LL);
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
          {
            v42 = 0;
            v40 = &v34;
            v41 = 4;
            TlgWrite(v20, &unk_1802DCBC4, v21, v22, 3u, (EVENT_DATA_DESCRIPTOR *)v39);
          }
        }
        else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
        {
          v42 = 0;
          v40 = &v35;
          v35 = (int)v28;
          v41 = 4;
          TlgWrite(v26, &unk_1802DCB5F, v27, v28, 3u, (EVENT_DATA_DESCRIPTOR *)v39);
        }
      }
      wil::details::lambda_call__lambda_9e65c22f4f6a535902abcfae20f0495d___::_lambda_call__lambda_9e65c22f4f6a535902abcfae20f0495d___((__int64)pData);
    }
    else
    {
      *((_QWORD *)&pData[0] + 1) = 50LL;
      *(_QWORD *)&pData[0] = L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
      v37 = *(_OWORD *)&off_180295638;
      Policy = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, pData, (const void **)&v37, &v34);
    }
    if ( Policy >= 0 && v34 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
        TlgWrite(v29, &unk_1802DCB29, v30, v31, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    else
    {
      v7 |= 0x100u;
      v33 = v7;
    }
    Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo((const struct Microsoft::Diagnostics::AuthorizationInfo *)&v33);
    *a1 = v7;
  }
  return a1;
}
