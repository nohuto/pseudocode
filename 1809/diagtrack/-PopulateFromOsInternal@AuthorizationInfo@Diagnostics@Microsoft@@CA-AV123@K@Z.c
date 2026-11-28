/*
 * XREFs of ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800C02E8
 * Callers:
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x1800C0228 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x18000D384 (IsPolicyManager_GetPolicyPresent.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsEnterpriseDataReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180014930 (-IsEnterpriseDataReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     wil::details::ScopeExitFn__lambda_efa1cac284f5996c2ff8ec364c83e4fd___::_ScopeExitFn__lambda_efa1cac284f5996c2ff8ec364c83e4fd___ @ 0x180019CE4 (wil--details--ScopeExitFn__lambda_efa1cac284f5996c2ff8ec364c83e4fd___--_ScopeExitFn__lambda_efa1.c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180019F1C (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001DDF8 (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x1800C00AC (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 *     TelIsRestrictivePolicySet @ 0x1801EEC1C (TelIsRestrictivePolicySet.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal(int *a1, char a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  int v7; // ebx
  const char *v8; // r9
  int v9; // edx
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  const struct _TlgProvider_t *v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r9
  const struct _TlgProvider_t *v19; // rcx
  const GUID *v20; // r8
  const GUID *v21; // r9
  __m128i *p_pData; // rdx
  int Policy; // r15d
  const struct _TlgProvider_t *v24; // rcx
  const GUID *v25; // r8
  const GUID *v26; // r9
  const struct _TlgProvider_t *v27; // rcx
  const GUID *v28; // r8
  const GUID *v29; // r9
  const struct _TlgProvider_t *v30; // rcx
  const GUID *v31; // r8
  const GUID *v32; // r9
  int v34; // [rsp+38h] [rbp-69h] BYREF
  int v35; // [rsp+3Ch] [rbp-65h] BYREF
  int v36; // [rsp+40h] [rbp-61h] BYREF
  _QWORD v37[2]; // [rsp+48h] [rbp-59h] BYREF
  __m128i v38; // [rsp+58h] [rbp-49h] BYREF
  __int64 v39; // [rsp+68h] [rbp-39h]
  __m128i pData; // [rsp+78h] [rbp-29h] BYREF
  __m128i si128; // [rsp+88h] [rbp-19h]
  _BYTE v42[32]; // [rsp+98h] [rbp-9h] BYREF
  int *v43; // [rsp+B8h] [rbp+17h]
  __int64 v44; // [rsp+C0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v39 = -2LL;
  pData = *(__m128i *)&off_180267D00;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&pData) )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4010uLL) )
      TlgWrite(v4, &unk_1802AEAEF, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    *a1 = 0;
  }
  else
  {
    v7 = 1;
    v34 = 1;
    if ( !Microsoft::Diagnostics::LifetimeManager::IsEnterpriseDataReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        79LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
        v8);
      __debugbreak();
    }
    Microsoft::Diagnostics::EnterpriseData::PopulateProgramFlags(*(&xmmword_180344FB0 + 1));
    if ( !Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(*(&xmmword_180344FB0 + 1)) )
    {
      v7 = 2049;
      v34 = 2049;
      v9 = 2049;
    }
    if ( (a2 & 1) != 0 )
    {
      v7 = v9 | 0x206;
      v34 = v9 | 0x206;
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
    {
      TlgWrite(v10, &unk_1802AEAB6, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    if ( (a2 & 2) != 0 )
    {
      v7 |= 0x400u;
      v34 = v7;
      if ( (v7 & 0x800) != 0 )
      {
        v7 |= 0x20u;
        v34 = v7;
      }
      else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
      {
        TlgWrite(v13, &unk_1802AEA42, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
      }
      if ( !(unsigned int)TelIsRestrictivePolicySet(L"LimitEnhancedDiagnosticDataWindowsAnalytics") )
      {
        v7 |= 8u;
        v34 = v7;
      }
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
    {
      TlgWrite(v16, &unk_1802AEA83, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    if ( (a2 & 4) != 0 )
    {
      v7 |= 0x98u;
      v34 = v7;
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
    {
      TlgWrite(v19, &unk_1802AEA0F, v20, v21, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    v35 = 0;
    if ( IsPolicyManager_GetPolicyPresent() && IsPolicyManager_GetPolicyPresent() )
    {
      v37[0] = 0LL;
      v38.m128i_i64[0] = 0x200000001LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      pData.m128i_i16[0] = 0;
      std::wstring::assign(pData.m128i_i8, L"DisableEnterpriseAuthProxy", 0x1AuLL);
      p_pData = &pData;
      if ( si128.m128i_i64[1] >= 8uLL )
        p_pData = (__m128i *)pData.m128i_i64[0];
      Policy = PolicyManager_GetPolicy(L"System", p_pData, &v38, v37);
      std::wstring::_Tidy_deallocate((__int64)&pData);
      pData.m128i_i64[0] = (__int64)v37;
      pData.m128i_i8[8] = 1;
      if ( Policy >= 0 )
      {
        if ( *(_DWORD *)(v37[0] + 8LL) == 1 )
        {
          v35 = *(_DWORD *)(v37[0] + 16LL);
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
          {
            v43 = &v35;
            v44 = 4LL;
            TlgWrite(v24, &unk_1802AE9B6, v25, v26, 3u, (EVENT_DATA_DESCRIPTOR *)v42);
          }
        }
        else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
        {
          v36 = (int)v29;
          v43 = &v36;
          v44 = 4LL;
          TlgWrite(v27, &unk_1802AE951, v28, v29, 3u, (EVENT_DATA_DESCRIPTOR *)v42);
        }
      }
      wil::details::ScopeExitFn__lambda_efa1cac284f5996c2ff8ec364c83e4fd___::_ScopeExitFn__lambda_efa1cac284f5996c2ff8ec364c83e4fd___((__int64)&pData);
    }
    else
    {
      v38 = *(__m128i *)&off_180267CF0;
      pData.m128i_i64[0] = (__int64)L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
      pData.m128i_i64[1] = 50LL;
      Policy = Microsoft::Diagnostics::Utils::Registry::GetDword(
                 HKEY_LOCAL_MACHINE,
                 (__int128 *)pData.m128i_i8,
                 &v38,
                 &v35);
    }
    if ( Policy >= 0 && v35 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
        TlgWrite(v30, &unk_1802AE91B, v31, v32, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    else
    {
      v7 |= 0x100u;
      v34 = v7;
    }
    Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo((const struct Microsoft::Diagnostics::AuthorizationInfo *)&v34);
    *a1 = v7;
  }
  return a1;
}
