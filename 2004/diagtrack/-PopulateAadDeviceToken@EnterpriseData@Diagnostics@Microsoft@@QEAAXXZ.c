/*
 * XREFs of ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B3BE8
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18017BBB8 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B2F3C (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180030C80 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800469C0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800482BC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800553C0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180074248 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180074248.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z @ 0x1801B32EC (-GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z.c)
 *     ?IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ @ 0x18023C650 (-IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceToken(void **this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  wchar_t **v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  wchar_t **v7; // rax
  bool IsTestHookEnabled; // al
  const wchar_t *v9; // r8
  wchar_t *v10; // rdx
  const wchar_t *v11; // rcx
  WCHAR *StringRawBuffer; // rax
  int *v13; // rax
  int v14; // eax
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h]
  __int128 v20; // [rsp+70h] [rbp-90h] BYREF
  __int128 v21; // [rsp+80h] [rbp-80h] BYREF
  __int128 v22; // [rsp+90h] [rbp-70h] BYREF
  __int128 v23; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v24; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v25; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t *v26[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v28; // [rsp+E8h] [rbp-18h]
  wchar_t *v29[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v30; // [rsp+100h] [rbp+0h]
  unsigned __int64 v31; // [rsp+108h] [rbp+8h]
  _BYTE v32[1040]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+438h]

  if ( (unsigned __int16)(dword_180382AD6 - 3) > 1u
    && ((dword_180382AC0 & 0x1000) == 0 || Microsoft::Diagnostics::DevHealthMonTenant::IsEnabledByPolicy()) )
  {
    v20 = *(_OWORD *)&off_1802D9AD8;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v20, (__int64)(this + 85)) )
    {
      v30 = 0LL;
      v31 = 7LL;
      LOWORD(v29[0]) = 0;
      v21 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_aadDeviceTokenClientIdSettingName;
      if ( !Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_180382968, &v21, (char *)v29) )
      {
        std::wstring::assign<std::wstring_view,void>(
          (void **)v29,
          (__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_defaultAadDeviceTokenClientId);
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000000LL) )
        {
          v4 = v29;
          if ( v31 >= 8 )
            v4 = (wchar_t **)v29[0];
          v17 = (__int64)v4;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
            (int)&CallbackContext,
            (int)&dword_180324A35,
            v2,
            v3,
            (const wchar_t **)&v17);
        }
      }
      v27 = 0LL;
      v28 = 7LL;
      LOWORD(v26[0]) = 0;
      v22 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_aadDeviceTokenResourceIdSettingName;
      if ( !Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_180382968, &v22, (char *)v26) )
      {
        std::wstring::assign<std::wstring_view,void>(
          (void **)v26,
          (__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_defaultAadDeviceTokenResourceId);
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000000LL) )
        {
          v7 = v26;
          if ( v28 >= 8 )
            v7 = (wchar_t **)v26[0];
          v18 = (__int64)v7;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
            (int)&CallbackContext,
            (int)&dword_1803249D8,
            v5,
            v6,
            (const wchar_t **)&v18);
        }
      }
      if ( v30 && v27 )
      {
        string = 0LL;
        v23 = *(_OWORD *)&off_1802D9A88;
        IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v23);
        v9 = Microsoft::Diagnostics::EnterpriseData::k_aadProdAuthority;
        if ( IsTestHookEnabled )
          v9 = Microsoft::Diagnostics::EnterpriseData::k_aadPpeAuthority;
        v10 = (wchar_t *)v26;
        if ( v28 >= 8 )
          v10 = v26[0];
        v11 = (const wchar_t *)v29;
        if ( v31 >= 8 )
          v11 = v29[0];
        if ( (int)GetAadDeviceToken(v11, v10, v9, &string) < 0 )
        {
          *(_QWORD *)&v19 = L"FailedToGetAadDeviceToken_0";
          *((_QWORD *)&v19 + 1) = 27LL;
          v24 = v19;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v32,
            (__int64)&v24,
            0x1000000LL,
            0x200000000000LL,
            0,
            0,
            0);
          v25 = 0LL;
          v13 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  &v16,
                  (__int64)&v25);
          v14 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (Microsoft::Diagnostics::IAsimovEvent *)v32,
                  *v13);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x77,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
              (const char *)(unsigned int)v14);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v32);
        }
        else
        {
          StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
          std::wstring::assign(this + 85, StringRawBuffer);
        }
      }
      std::wstring::_Tidy_deallocate((__int64)v26);
      std::wstring::_Tidy_deallocate((__int64)v29);
    }
  }
}
