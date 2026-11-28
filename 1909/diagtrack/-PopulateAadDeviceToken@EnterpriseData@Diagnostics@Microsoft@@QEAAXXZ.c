/*
 * XREFs of ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D484
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18006DD78 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C631C (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z @ 0x18001CB00 (-GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z.c)
 *     ?IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ @ 0x180026D90 (-IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x18004D0C8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18004D0C8.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800A5298 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$_ea_1800A5298.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceToken(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  const WCHAR *v2; // rdx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  const WCHAR *v5; // rdx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  char IsTestHookEnabled; // al
  wchar_t *v9; // r8
  LPCWSTR *v10; // rdx
  LPCWSTR *v11; // rcx
  PCWSTR StringRawBuffer; // rax
  __int64 v13; // r8
  int v14; // eax
  int cData; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v19; // [rsp+58h] [rbp-B0h]
  __int64 v20; // [rsp+68h] [rbp-A0h]
  _QWORD v21[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v22; // [rsp+88h] [rbp-80h] BYREF
  __int128 v23; // [rsp+98h] [rbp-70h] BYREF
  __int128 v24; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v25; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v26; // [rsp+C8h] [rbp-40h] BYREF
  LPCWSTR v27[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v29; // [rsp+F0h] [rbp-18h]
  LPCWSTR pwsz[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v31; // [rsp+108h] [rbp+0h]
  unsigned __int64 v32; // [rsp+110h] [rbp+8h]
  int v33[260]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v34[32]; // [rsp+528h] [rbp+420h] BYREF
  _BYTE v35[16]; // [rsp+548h] [rbp+440h] BYREF
  _BYTE v36[32]; // [rsp+558h] [rbp+450h] BYREF
  _BYTE v37[16]; // [rsp+578h] [rbp+470h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5A0h] [rbp+498h]

  v20 = -2LL;
  if ( (unsigned __int16)(qword_1803864AE - 3) > 1u
    && ((dword_180386498 & 0x1000) == 0 || Microsoft::Diagnostics::DevHealthMonTenant::IsEnabledByPolicy()) )
  {
    *(_OWORD *)&v21[1] = *(_OWORD *)&off_180296FE8;
    if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v21[1], (char *)this + 680) )
    {
      v31 = 0LL;
      v32 = 7LL;
      LOWORD(pwsz[0]) = 0;
      v22 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_aadDeviceTokenClientIdSettingName;
      if ( !(unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting(xmmword_180386340, &v22, pwsz) )
      {
        std::wstring::assign(pwsz);
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000000uLL) )
          {
            v2 = (const WCHAR *)pwsz;
            if ( v32 >= 8 )
              v2 = pwsz[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, v2);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DD81E, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)v34);
          }
        }
      }
      v28 = 0LL;
      v29 = 7LL;
      LOWORD(v27[0]) = 0;
      v23 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_aadDeviceTokenResourceIdSettingName;
      if ( !(unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting(xmmword_180386340, &v23, v27) )
      {
        std::wstring::assign(v27);
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000000uLL) )
          {
            v5 = (const WCHAR *)v27;
            if ( v29 >= 8 )
              v5 = v27[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, v5);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DD7C1, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)v36);
          }
        }
      }
      if ( v31 && v28 )
      {
        string = 0LL;
        v24 = *(_OWORD *)&off_180296FC8;
        IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v24);
        v9 = Microsoft::Diagnostics::EnterpriseData::k_aadProdAuthority;
        if ( IsTestHookEnabled )
          v9 = Microsoft::Diagnostics::EnterpriseData::k_aadPpeAuthority;
        v10 = v27;
        if ( v29 >= 8 )
          v10 = (LPCWSTR *)v27[0];
        v11 = pwsz;
        if ( v32 >= 8 )
          v11 = (LPCWSTR *)pwsz[0];
        if ( (int)GetAadDeviceToken((const wchar_t *)v11, (const wchar_t *)v10, v9, &string) < 0 )
        {
          *(_QWORD *)&v19 = L"FailedToGetAadDeviceToken_0";
          *((_QWORD *)&v19 + 1) = 27LL;
          v25 = v19;
          LOBYTE(pData) = 0;
          LOBYTE(cData) = 0;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (unsigned int)v33,
            (unsigned int)&v25,
            0x1000000,
            0,
            cData,
            pData,
            0);
          v26 = 0LL;
          Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v18, &v26);
          v14 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((int)v33);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              119LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
              (const char *)(unsigned int)v14);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v33);
        }
        else
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v13 = -1LL;
          do
            ++v13;
          while ( StringRawBuffer[v13] );
          std::wstring::assign((char *)this + 680);
        }
      }
      std::wstring::~wstring((__int64)v27);
      std::wstring::~wstring((__int64)pwsz);
    }
  }
}
