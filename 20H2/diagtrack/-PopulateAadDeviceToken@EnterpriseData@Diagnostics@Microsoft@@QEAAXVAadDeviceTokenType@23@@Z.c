/*
 * XREFs of ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1801B2DCC
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180173650 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180197B38 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B11D0 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800265F0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180026E44 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180037AC0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004402C (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800D5AF4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800D5AF4.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@wil@@QEAA_NXZ @ 0x180171280 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@w.c)
 *     ?GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z @ 0x1801B1DA8 (-GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z.c)
 *     ?IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ @ 0x18023D940 (-IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceToken(char *a1, unsigned __int8 a2)
{
  __int64 v2; // rbx
  __int64 v4; // r8
  __int64 v5; // r9
  wchar_t **v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  const wchar_t *v11; // rax
  bool IsTestHookEnabled; // al
  const wchar_t *v13; // r8
  wchar_t *v14; // rdx
  const wchar_t *v15; // rcx
  WCHAR *StringRawBuffer; // rax
  unsigned int *v17; // rax
  int v18; // eax
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  const wchar_t *v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23[2]; // [rsp+68h] [rbp-A0h]
  char *v24; // [rsp+78h] [rbp-90h]
  char *v25; // [rsp+80h] [rbp-88h]
  __int128 v26; // [rsp+88h] [rbp-80h] BYREF
  __int128 v27; // [rsp+98h] [rbp-70h] BYREF
  __int128 v28; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v29; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v30; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v31; // [rsp+D8h] [rbp-30h] BYREF
  wchar_t *v32[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v34; // [rsp+100h] [rbp-8h]
  wchar_t *v35[2]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v36; // [rsp+118h] [rbp+10h]
  unsigned __int64 v37; // [rsp+120h] [rbp+18h]
  char *Src[2]; // [rsp+128h] [rbp+20h] BYREF
  __m128i si128; // [rsp+138h] [rbp+30h]
  char *v40[130]; // [rsp+148h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+580h] [rbp+478h]

  v2 = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::GetImpl'::`2'::impl) )
  {
    if ( (unsigned __int16)(dword_180385B26 - 3) <= 1u )
      return;
    if ( !a1[864] )
      goto LABEL_7;
  }
  else
  {
    if ( (unsigned __int16)(dword_180385B26 - 3) <= 1u )
      return;
    if ( (dword_180385B10 & 0x1000) != 0 )
    {
LABEL_7:
      if ( !Microsoft::Diagnostics::DevHealthMonTenant::IsEnabledByPolicy() )
        return;
    }
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v26 = *(_OWORD *)&off_1802DBCB8;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v26, (__int64)Src) )
  {
    v24 = a1 + 632;
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 632));
    std::wstring::operator=(a1 + 712, (char *)Src);
    std::wstring::operator=(a1 + 744, (char *)Src);
    std::_Mutex_base::unlock((std::_Mutex_base *)(a1 + 632));
  }
  else
  {
    v36 = 0LL;
    v37 = 7LL;
    LOWORD(v35[0]) = 0;
    v27 = *(_OWORD *)&Microsoft::Diagnostics::EnterpriseData::k_aadDeviceTokenClientIdSettingName;
    if ( !Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803859B8, &v27, (char *)v35) )
    {
      std::wstring::assign<std::wstring_view,void>(
        (void **)v35,
        (__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_defaultAadDeviceTokenClientId);
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000000LL) )
      {
        v6 = v35;
        if ( v37 >= 8 )
          v6 = (wchar_t **)v35[0];
        v21 = (__int64)v6;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
          (int)&CallbackContext,
          (int)&dword_180327148,
          v4,
          v5,
          (const wchar_t **)&v21);
      }
    }
    v33 = 0LL;
    v34 = 7LL;
    LOWORD(v32[0]) = 0;
    v7 = v2;
    v8 = 16 * v2;
    v28 = *(_OWORD *)((char *)&Microsoft::Diagnostics::EnterpriseData::k_aadDeviceTokenResourceIdSettingName + v8);
    if ( !Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803859B8, &v28, (char *)v32) )
    {
      std::wstring::assign<std::wstring_view,void>(
        (void **)v32,
        (__m128i *)((char *)&Microsoft::Diagnostics::EnterpriseData::k_defaultAadDeviceTokenResourceId + v8));
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000000LL) )
      {
        v11 = (const wchar_t *)v32;
        if ( v34 >= 8 )
          v11 = v32[0];
        v22 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
          (int)&CallbackContext,
          (int)&dword_1803270EB,
          v9,
          v10,
          &v22);
      }
    }
    if ( v36 && v33 )
    {
      string = 0LL;
      v29 = *(_OWORD *)&off_1802DBC38;
      IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v29);
      v13 = Microsoft::Diagnostics::EnterpriseData::k_aadProdAuthority;
      if ( IsTestHookEnabled )
        v13 = Microsoft::Diagnostics::EnterpriseData::k_aadPpeAuthority;
      v14 = (wchar_t *)v32;
      if ( v34 >= 8 )
        v14 = v32[0];
      v15 = (const wchar_t *)v35;
      if ( v37 >= 8 )
        v15 = v35[0];
      if ( (int)GetAadDeviceToken(v15, v14, v13, &string) < 0 )
      {
        v23[0] = (__int64)L"FailedToGetAadDeviceToken_0";
        v23[1] = 27LL;
        v30 = *(_OWORD *)v23;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v40,
          (__int64)&v30,
          0x1000000LL,
          0x200000000000LL,
          0,
          0,
          0);
        v31 = 0LL;
        v17 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v20,
                (__int64)&v31);
        v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v40,
                *v17);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1C7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
            (const char *)(unsigned int)v18);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v40);
      }
      else
      {
        v25 = a1 + 632;
        std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 632));
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
        std::wstring::assign((void **)&a1[32 * v7 + 712], StringRawBuffer);
        WindowsDeleteString(string);
        std::_Mutex_base::unlock((std::_Mutex_base *)(a1 + 632));
      }
    }
    std::wstring::_Tidy_deallocate((char **)v32);
    std::wstring::_Tidy_deallocate((char **)v35);
  }
  std::wstring::_Tidy_deallocate(Src);
}
