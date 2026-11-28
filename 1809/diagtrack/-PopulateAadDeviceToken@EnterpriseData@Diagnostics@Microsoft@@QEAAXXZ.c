/*
 * XREFs of ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D9A4
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18007C45C (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D17E0 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z @ 0x18001D050 (-GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x1800407D4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@V-$basic_string_view@_WU.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180052F58 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180052F58.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800AE640 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$_ea_1800AE640.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceToken(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  char *v2; // rsi
  const WCHAR *v3; // rdx
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  const WCHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  __int64 v9; // rax
  int v10; // ebx
  bool v11; // cf
  LPCWSTR *v12; // rdx
  LPCWSTR *v13; // rcx
  bool v14; // di
  PCWSTR StringRawBuffer; // rax
  __int64 v16; // r8
  _DWORD *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  int v20; // eax
  int cData; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  HSTRING string_8[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+58h] [rbp-B0h]
  _QWORD v25[4]; // [rsp+60h] [rbp-A8h] BYREF
  LPCWSTR v26[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v27; // [rsp+90h] [rbp-78h]
  unsigned __int64 v28; // [rsp+98h] [rbp-70h]
  LPCWSTR pwsz[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v31; // [rsp+B8h] [rbp-50h]
  _BYTE v32[40]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v33[848]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v34[32]; // [rsp+438h] [rbp+330h] BYREF
  _BYTE v35[16]; // [rsp+458h] [rbp+350h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+490h] [rbp+388h]

  v25[3] = -2LL;
  v24 = 0;
  if ( (unsigned __int16)(dword_18034508A - 3) > 1u
    && (*(_DWORD *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, string_8, 0LL) & 0x800) == 0 )
  {
    *(_OWORD *)string_8 = *(_OWORD *)&off_180267E30;
    v2 = (char *)this + 680;
    if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(string_8, (char *)this + 680) )
    {
      v30 = 0LL;
      v31 = 7LL;
      LOWORD(pwsz[0]) = 0;
      *(_OWORD *)string_8 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_aadDeviceTokenClientIdSettingName;
      if ( !(unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting(xmmword_180344F40, string_8, pwsz) )
      {
        std::wstring::assign(pwsz);
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000000uLL) )
          {
            v3 = (const WCHAR *)pwsz;
            if ( v31 >= 8 )
              v3 = pwsz[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, v3);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AF53C, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)v34);
          }
        }
      }
      v27 = 0LL;
      v28 = 7LL;
      LOWORD(v26[0]) = 0;
      *(_OWORD *)string_8 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_aadDeviceTokenResourceIdSettingName;
      if ( !(unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting(xmmword_180344F40, string_8, v26) )
      {
        std::wstring::assign(v26);
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000000uLL) )
          {
            v6 = (const WCHAR *)v26;
            if ( v28 >= 8 )
              v6 = v26[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, v6);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AF4DF, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)v34);
          }
        }
      }
      if ( v30 && v27 )
      {
        string_8[0] = 0LL;
        *(_OWORD *)&v25[1] = *(_OWORD *)&off_180267DE0;
        if ( (unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v25[1]) )
        {
          *(_OWORD *)&v25[1] = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_aadPpeAuthority;
          v9 = std::wstring::wstring(v34, &v25[1]);
          v10 = 1;
        }
        else
        {
          *(_OWORD *)&v25[1] = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_aadProdAuthority;
          v9 = std::wstring::wstring(v32, &v25[1]);
          v10 = 2;
        }
        v11 = *(_QWORD *)(v9 + 24) < 8uLL;
        v24 = v10;
        if ( !v11 )
          v9 = *(_QWORD *)v9;
        v12 = v26;
        if ( v28 >= 8 )
          v12 = (LPCWSTR *)v26[0];
        v13 = pwsz;
        if ( v31 >= 8 )
          v13 = (LPCWSTR *)pwsz[0];
        v14 = (int)GetAadDeviceToken((const wchar_t *)v13, (const wchar_t *)v12, (wchar_t *)v9, string_8) >= 0;
        if ( (v10 & 2) != 0 )
        {
          LOBYTE(v10) = v10 & 0xFD;
          std::wstring::~wstring((__int64)v32);
        }
        if ( (v10 & 1) != 0 )
          std::wstring::~wstring((__int64)v34);
        if ( v14 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string_8[0], 0LL);
          v16 = -1LL;
          do
            ++v16;
          while ( StringRawBuffer[v16] );
          std::wstring::assign(v2);
        }
        else
        {
          string_8[0] = (HSTRING)L"FailedToGetAadDeviceToken_0";
          string_8[1] = (HSTRING)27;
          *(_OWORD *)&v25[1] = *(_OWORD *)string_8;
          LOBYTE(pData) = 0;
          LOBYTE(cData) = 0;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (unsigned int)v33,
            (unsigned int)&v25[1],
            0x1000000,
            0,
            cData,
            pData,
            0);
          *(_OWORD *)&v25[1] = 0LL;
          v17 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                            (unsigned __int64)string_8,
                            (unsigned __int8 **)&v25[1]);
          v20 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (Microsoft::Diagnostics::AsimovSyntheticEvent *)v33,
                  *v17,
                  v18,
                  v19);
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              118LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
              (const char *)(unsigned int)v20);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v33);
        }
      }
      std::wstring::~wstring((__int64)v26);
      std::wstring::~wstring((__int64)pwsz);
    }
  }
}
