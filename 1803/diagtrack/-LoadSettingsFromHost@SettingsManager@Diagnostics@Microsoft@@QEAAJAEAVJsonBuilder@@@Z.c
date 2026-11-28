/*
 * XREFs of ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180095A04
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AE140 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1800061D8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180065844 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18006F5E4 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18008C6E4 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid.c)
 *     ??0ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008DFC0 (--0ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008F138 (--1ParseSettingsState@SettingsManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@_N@Z @ 0x180092CE4 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x180096004 (-LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180096280 (-NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@@Z @ 0x18009AB44 (-PublishParseSettingsState@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@12.c)
 *     ?SetUtcSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z @ 0x18009C4D0 (-SetUtcSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?SettingNameContainsPrefix@SettingsManager@Diagnostics@Microsoft@@CA_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18009C540 (-SettingNameContainsPrefix@SettingsManager@Diagnostics@Microsoft@@CA_NQEBGAEBV-$basic_string@GU-.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18009E414 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsof.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180194860 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180194984 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x180194C30 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x180194CFC (-end@JsonIterator@@QEBA-AV1@XZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadSettingsFromHost(
        Microsoft::Diagnostics::SettingsManager *this,
        struct JsonBuilder *a2)
{
  const char *v4; // r9
  int v5; // eax
  __int64 result; // rax
  int v7; // eax
  unsigned int Index; // esi
  JsonBuilder *v9; // r14
  __int64 v10; // rdi
  __m128i v11; // xmm2
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rdx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  CLSID *v17; // rcx
  LPCWSTR *v18; // rdx
  CLSID *v19; // rdi
  __int64 v20; // rax
  int v21; // eax
  int v22; // eax
  JsonBuilder *v23; // [rsp+30h] [rbp-1A8h] BYREF
  unsigned int v24[4]; // [rsp+38h] [rbp-1A0h]
  _Mtx_t v25; // [rsp+48h] [rbp-190h] BYREF
  char v26; // [rsp+50h] [rbp-188h]
  CLSID v27; // [rsp+60h] [rbp-178h] BYREF
  __int64 **v28[8]; // [rsp+70h] [rbp-168h] BYREF
  CLSID *v29; // [rsp+B0h] [rbp-128h] BYREF
  CLSID *v30; // [rsp+C0h] [rbp-118h] BYREF
  _BYTE v31[16]; // [rsp+D0h] [rbp-108h] BYREF
  _BYTE v32[16]; // [rsp+E0h] [rbp-F8h] BYREF
  CLSID v33; // [rsp+F0h] [rbp-E8h] BYREF
  LPCWSTR v34[3]; // [rsp+100h] [rbp-D8h] BYREF
  unsigned __int64 v35; // [rsp+118h] [rbp-C0h]
  LPCWSTR pwsz[4]; // [rsp+120h] [rbp-B8h] BYREF
  unsigned __int64 v37[4]; // [rsp+140h] [rbp-98h] BYREF
  CLSID v38; // [rsp+160h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+170h] [rbp-68h] BYREF
  _BYTE v40[16]; // [rsp+190h] [rbp-48h] BYREF
  _BYTE v41[16]; // [rsp+1A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v28[7] = (__int64 **)-2LL;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v25,
      (Microsoft::Diagnostics::SettingsManager *)((char *)this + 208));
    Microsoft::Diagnostics::SettingsManager::ParseSettingsState::ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v28);
    std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::clear((_QWORD *)this + 4);
    std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>::clear((char *)this + 48);
    v23 = (JsonBuilder *)L"utcSettings";
    *(_QWORD *)v24 = 11LL;
    *(_QWORD *)&v27.Data1 = a2;
    *(_DWORD *)v27.Data4 = 0;
    v33 = v27;
    JsonBuilder::find<>((__int64)a2, &v27, (__int64)&v33, (__int64)&v23);
    if ( *(_DWORD *)v27.Data4 )
    {
      if ( *(_BYTE *)(**(_QWORD **)&v27.Data1 + 4LL * *(unsigned int *)v27.Data4 + 7) == 0xFF )
      {
        JsonIterator::begin(&v27, &v23);
        Index = v24[0];
        v9 = v23;
        while ( Index != *(_DWORD *)(JsonIterator::end(&v27, v31) + 8) )
        {
          v10 = 4LL * Index;
          std::wstring::wstring(
            (__int64)pwsz,
            (const void *)(v10 + *(_QWORD *)v9 + 12LL),
            *(_DWORD *)(v10 + *(_QWORD *)v9 + 4) & 0xFFFFFF);
          if ( *(_BYTE *)(v10 + *(_QWORD *)v9 + 7) != 0xF5 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE0D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)0x8007070CLL);
            std::wstring::_Tidy_deallocate((__int64)pwsz);
            Microsoft::Diagnostics::SettingsManager::ParseSettingsState::~ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v28);
            if ( v26 )
            {
              v21 = _Mtx_unlock(v25);
              if ( v21 )
                std::_Throw_C_error(v21);
            }
            return 2147944204LL;
          }
          v11 = *(__m128i *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v32);
          std::wstring::wstring((__int64)v34, (const void *)v11.m128i_i64[0], _mm_srli_si128(v11, 8).m128i_u64[0]);
          if ( (unsigned int)hProvider > 4
            && (qword_1802D0100 & 0x8200) != 0
            && (qword_1802D0108 & 0x8200) == qword_1802D0108 )
          {
            v13 = (const WCHAR *)pwsz;
            if ( pwsz[3] >= (LPCWSTR)8 )
              v13 = pwsz[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, v13);
            v14 = (const WCHAR *)v34;
            if ( v35 >= 8 )
              v14 = v34[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v14);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C99A, v15, v16, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          v37[2] = 0LL;
          v37[3] = 7LL;
          LOWORD(v37[0]) = 0;
          if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::SettingNameContainsPrefix(
                                  L"GroupDefinition.",
                                  pwsz,
                                  v37) )
          {
            if ( (int)Microsoft::Diagnostics::Utils::String::GUIDFromString((__int128 *)v34, &v38, 0) >= 0 )
            {
              std::map<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>>::_Try_emplace<_GUID const &,>(
                v28,
                (__int64)&v29,
                &v38);
              v17 = v29;
              v29[3] = v38;
              std::wstring::operator=((char *)&v17[4], v37);
            }
          }
          else if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::SettingNameContainsPrefix(
                                       L"tenant.",
                                       pwsz,
                                       v37) )
          {
            v18 = v34;
            if ( v35 >= 8 )
              v18 = (LPCWSTR *)v34[0];
            Microsoft::Diagnostics::Utils::String::Split((__int64 *)&v23, (wchar_t *)v18, L",");
            if ( (__int64)(*(_QWORD *)v24 - (_QWORD)v23) >> 5 == 2
              && (int)Microsoft::Diagnostics::Utils::String::GUIDFromString((__int128 *)v23, &v33, 0) >= 0 )
            {
              std::map<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>>::_Try_emplace<_GUID const &,>(
                v28,
                (__int64)&v30,
                &v33);
              v19 = v30;
              v30[3] = v33;
              std::wstring::operator=((char *)&v19[6], v37);
              std::wstring::operator=(&v19[8].Data1, (__int64)v23 + 32);
            }
            std::vector<std::wstring>::_Tidy((__int64)&v23);
          }
          v20 = std::wstring::wstring((__int64)pData, (__int64)v34);
          Microsoft::Diagnostics::SettingsManager::SetUtcSetting(this, pwsz, v20);
          std::wstring::_Tidy_deallocate((__int64)v37);
          std::wstring::_Tidy_deallocate((__int64)v34);
          std::wstring::_Tidy_deallocate((__int64)pwsz);
          Index = JsonBuilder::NextIndex(v9, Index);
        }
        Microsoft::Diagnostics::SettingsManager::PublishParseSettingsState(
          this,
          (struct Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v28);
        Microsoft::Diagnostics::SettingsManager::LogSettings(this);
        Microsoft::Diagnostics::SettingsManager::NotifyReceivers(this);
        Microsoft::Diagnostics::SettingsManager::ParseSettingsState::~ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v28);
        if ( v26 )
        {
          v22 = _Mtx_unlock(v25);
          if ( v22 )
            std::_Throw_C_error(v22);
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE04,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)0x8007070CLL);
        Microsoft::Diagnostics::SettingsManager::ParseSettingsState::~ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v28);
        if ( v26 )
        {
          v7 = _Mtx_unlock(v25);
          if ( v7 )
            std::_Throw_C_error(v7);
        }
        result = 2147944204LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE03,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x8007000DLL);
      Microsoft::Diagnostics::SettingsManager::ParseSettingsState::~ParseSettingsState((Microsoft::Diagnostics::SettingsManager::ParseSettingsState *)v28);
      if ( v26 )
      {
        v5 = _Mtx_unlock(v25);
        if ( v5 )
          std::_Throw_C_error(v5);
      }
      result = 2147942413LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE41,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v4);
  }
  return result;
}
