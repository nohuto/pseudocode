/*
 * XREFs of ?ProcessApiMetaProperties@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAU_GUID@@AEA_N@Z @ 0x1800BED9C
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800B9184 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006F018 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180083F00 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SA?AU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BC268 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SA-AU_GUID@@AEBV-$basic_string@GU-$char_trai.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800C29B4 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800C29B4.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ProcessApiMetaProperties(
        __int64 a1,
        void **a2,
        __int64 **a3,
        GUID *a4,
        char *a5)
{
  const wchar_t *v5; // r10
  __int64 *v9; // rbx
  __int64 v10; // rax
  char *v11; // rdi
  char *v12; // rdx
  __int64 v13; // r8
  const wchar_t *v14; // rcx
  __int64 v15; // rdx
  const WCHAR *v17; // rdx
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  char *v20; // rdx
  __int64 v21; // r8
  const wchar_t *v22; // rcx
  __int64 v23; // rdx
  const WCHAR *v25; // rdx
  LPCGUID v26; // r8
  LPCGUID v27; // r9
  const WCHAR *v28; // rsi
  char *v29; // rdx
  __int64 v30; // r8
  const wchar_t *v31; // rcx
  __int64 v32; // rdx
  void *v33; // rcx
  const char *v34; // r9
  int LastError; // eax
  _WORD *v36; // rax
  LPCGUID v38; // r8
  LPCGUID v39; // r9
  DWORD ReturnLength; // [rsp+30h] [rbp-71h] BYREF
  unsigned int TokenInformation; // [rsp+34h] [rbp-6Dh] BYREF
  __int64 v43; // [rsp+38h] [rbp-69h] BYREF
  CLSID v44; // [rsp+40h] [rbp-61h] BYREF
  char v45[32]; // [rsp+50h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-31h] BYREF
  _BYTE v47[10]; // [rsp+90h] [rbp-11h] BYREF
  _WORD v48[3]; // [rsp+9Ah] [rbp-7h] BYREF
  GUID *v49; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v50; // [rsp+A8h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v5 = L"_sessionid";
  *a4 = GUID_NULL;
  *a5 = 1;
  v9 = *a3;
  v10 = **a3;
  v43 = v10;
  while ( (__int64 *)v10 != v9 )
  {
    v11 = (char *)(v10 + 32);
    v12 = (char *)(v10 + 32);
    if ( *(_QWORD *)(v10 + 56) >= 8uLL )
      v12 = *(char **)v11;
    if ( *(_QWORD *)(v10 + 48) == 11LL )
    {
      v13 = 11LL;
      v14 = L"_instanceid";
      v15 = v12 - (char *)L"_instanceid";
      while ( *(const wchar_t *)((char *)v14 + v15) == *v14 )
      {
        ++v14;
        if ( !--v13 )
        {
          *a4 = *Microsoft::Diagnostics::Utils::String::GUIDFromString(&v44, (__int128 *)(v10 + 64));
          if ( (unsigned int)hProvider > 4
            && (qword_1802D0100 & 0x2000) != 0
            && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
          {
            v17 = (const WCHAR *)v11;
            if ( *((_QWORD *)v11 + 3) >= 8uLL )
              v17 = *(const WCHAR **)v11;
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v17);
            v49 = a4;
            v50 = 16LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022EB48, v18, v19, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          v5 = L"_sessionid";
          break;
        }
      }
    }
    v20 = v11;
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v20 = *(char **)v11;
    if ( *((_QWORD *)v11 + 2) == 18LL )
    {
      v21 = 18LL;
      v22 = L"_collectweretwlogs";
      v23 = v20 - (char *)L"_collectweretwlogs";
      while ( *(const wchar_t *)((char *)v22 + v23) == *v22 )
      {
        ++v22;
        if ( !--v21 )
        {
          *a5 = Microsoft::Diagnostics::Utils::String::ToBool((__int64 *)v11 + 4);
          if ( (unsigned int)hProvider > 4
            && (qword_1802D0100 & 0x2000) != 0
            && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
          {
            v25 = (const WCHAR *)v11;
            if ( *((_QWORD *)v11 + 3) >= 8uLL )
              v25 = *(const WCHAR **)v11;
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v25);
            v49 = (GUID *)a5;
            v50 = 1LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022EA81, v26, v27, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
            v5 = L"_sessionid";
          }
          break;
        }
      }
    }
    v28 = (const WCHAR *)(v11 + 32);
    v29 = v11 + 32;
    if ( *((_QWORD *)v11 + 7) >= 8uLL )
      v29 = *(char **)v28;
    if ( *((_QWORD *)v11 + 6) == 10LL )
    {
      v30 = 10LL;
      v31 = v5;
      v32 = v29 - (char *)v5;
      do
      {
        if ( *(const wchar_t *)((char *)v31 + v32) != *v31 )
          goto LABEL_56;
        ++v31;
        --v30;
      }
      while ( v30 );
      v33 = *a2;
      TokenInformation = 0;
      ReturnLength = 0;
      if ( GetTokenInformation(v33, TokenSessionId, &TokenInformation, 4u, &ReturnLength) )
      {
        if ( ReturnLength != 4 )
        {
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        3628LL,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                        (const char *)0x5B6);
          goto LABEL_44;
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xE27,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                      v34);
LABEL_44:
        if ( LastError < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE79,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x87C51037LL);
          return 2277838903LL;
        }
      }
      v36 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v48, TokenInformation);
      std::wstring::wstring((__int64)v45, v36, v48);
      std::wstring::operator=((_OWORD *)v11 + 2, (__int64)v45);
      std::wstring::_Tidy_deallocate((__int64)v45);
      if ( (unsigned int)hProvider > 4
        && (qword_1802D0100 & 0x2000) != 0
        && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
      {
        if ( *((_QWORD *)v11 + 3) >= 8uLL )
          v11 = *(char **)v11;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, (LPCWSTR)v11);
        if ( *((_QWORD *)v28 + 3) >= 8uLL )
          v28 = *(const WCHAR **)v28;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v49, v28);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022EAF1, v38, v39, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
LABEL_56:
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v43);
    v10 = v43;
  }
  std::wstring::wstring(v45, L"_instanceid");
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::erase(
    a3,
    v45);
  std::wstring::_Tidy_deallocate((__int64)v45);
  std::wstring::wstring(v45, L"_collectweretwlogs");
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::erase(
    a3,
    v45);
  std::wstring::_Tidy_deallocate((__int64)v45);
  return 0LL;
}
