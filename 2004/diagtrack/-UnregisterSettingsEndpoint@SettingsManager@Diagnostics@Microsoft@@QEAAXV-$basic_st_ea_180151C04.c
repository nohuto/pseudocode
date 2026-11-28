/*
 * XREFs of ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x180151C04
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18005A7C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x180151B28 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     _lambda_c6b951828ed34a5c047ae9d5d617e4cd_::operator() @ 0x180197588 (_lambda_c6b951828ed34a5c047ae9d5d617e4cd_--operator().c)
 *     ?Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023C080 (-Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x180002E70 (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180076090 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800BA340 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800D60B8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800DA5B0 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011C138 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180121EAC (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x180133AD0 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180143EE0 (-PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180159D98 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18016FD94 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18019E338 (-erase@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_18019E338.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18019E468 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_18019E468.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
        HKEY a1,
        __m128i *a2,
        char a3,
        int a4)
{
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  HKEY v15; // rsi
  char v16; // r8
  int *v17; // rax
  __m128i *v18; // rax
  const WCHAR *v19; // rdx
  unsigned __int32 v20; // eax
  const WCHAR *v21; // rdx
  unsigned __int32 v22; // eax
  wchar_t **v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  const WCHAR *v26; // rax
  unsigned __int64 *appended; // rax
  unsigned __int64 *v28; // rax
  __int64 v29; // r8
  const char *v30; // r9
  unsigned __int64 *v31; // rax
  wchar_t *v32; // rdx
  const WCHAR *v33; // rcx
  const char *v34; // r9
  __int64 v35; // r8
  __int64 v36; // r9
  const WCHAR *v37; // r10
  unsigned int v38; // [rsp+20h] [rbp-548h]
  unsigned int v39; // [rsp+20h] [rbp-548h]
  __m128i v41; // [rsp+50h] [rbp-518h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-508h] BYREF
  __int16 v43; // [rsp+68h] [rbp-500h]
  HKEY v44[2]; // [rsp+70h] [rbp-4F8h] BYREF
  __m128i v45; // [rsp+80h] [rbp-4E8h] BYREF
  __m128i v46; // [rsp+90h] [rbp-4D8h] BYREF
  LPCWSTR lpValueName[3]; // [rsp+A0h] [rbp-4C8h] BYREF
  unsigned __int64 v48; // [rsp+B8h] [rbp-4B0h]
  LPCWSTR lpSubKey[4]; // [rsp+C0h] [rbp-4A8h] BYREF
  _QWORD v50[4]; // [rsp+E0h] [rbp-488h] BYREF
  LPCWSTR lpFileName[6]; // [rsp+100h] [rbp-468h] BYREF
  _BYTE v52[984]; // [rsp+130h] [rbp-438h] BYREF
  __int128 v53[3]; // [rsp+508h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+0h]

  hKey = a1;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
  {
    lpValueName[0] = (LPCWSTR)a2->m128i_i64[0];
    LOWORD(lpValueName[1]) = 2 * a2->m128i_i16[4];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      (int)&CallbackContext,
      (int)&unk_180322933,
      v6,
      v7,
      (__int64 *)lpValueName);
  }
  std::wstring::wstring(lpSubKey, a2);
  v8 = a2->m128i_u64[1];
  v9 = std::_Traits_find_ch<std::char_traits<wchar_t>>(a2->m128i_i64[0], v8, 0LL, 46);
  v10 = v9;
  if ( v9 - 1 > 0xFFFFFFFFFFFFFFFDuLL || v9 >= v8 - 1 )
  {
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
    {
      lpValueName[0] = v37;
      LOWORD(lpValueName[1]) = 2 * v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        (int)&CallbackContext,
        (int)&unk_180322A07,
        v35,
        v36,
        (__int64 *)lpValueName);
    }
    return std::wstring::_Tidy_deallocate((__int64)lpSubKey);
  }
  else
  {
    std::wstring_view::substr(a2, (__int64 *)lpValueName, 0LL, v9);
    std::wstring_view::substr(a2, v45.m128i_i64, v10 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v46 = v45;
    v41 = *(__m128i *)lpValueName;
    if ( Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid(&v41, &v46) )
    {
      v15 = hKey;
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v46,
        (struct _Mtx_internal_imp_t *)(hKey + 150));
      if ( std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::erase(
             v15 + 170,
             lpSubKey)
        && std::_Traits_find<std::char_traits<wchar_t>>(a2->m128i_i64[0], v8, 0LL, L"P-", 2uLL) != -1 )
      {
        lpValueName[0] = (LPCWSTR)L"SettingsManager_TenantEndpointUnregistered_0";
        lpValueName[1] = (LPCWSTR)44;
        v41 = *(__m128i *)lpValueName;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v52,
          (__int64)&v41,
          0x1000000LL,
          0x400000000000LL,
          v16,
          v16,
          v16);
        lpValueName[0] = (LPCWSTR)L"Endpoint";
        lpValueName[1] = (LPCWSTR)8;
        v41 = *(__m128i *)lpValueName;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v52, v53, &v41, a2);
        LODWORD(hKey) = a4;
        lpValueName[0] = (LPCWSTR)L"Reason";
        lpValueName[1] = (LPCWSTR)6;
        v41 = *(__m128i *)lpValueName;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v52, v53, &v41, (char *)&hKey);
        v41 = 0LL;
        v17 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &hKey,
                (__int64)&v41);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v52,
          *v17);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v52);
      }
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v46);
      if ( !a3 )
      {
        v18 = (__m128i *)std::wstring_view::substr(a2, v46.m128i_i64, v10 + 1, 0xFFFFFFFFFFFFFFFFuLL);
        std::wstring::wstring(lpValueName, v18);
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)&v41,
          (struct _Mtx_internal_imp_t *)(v15 + 58));
        std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::erase(
          v15 + 14,
          lpValueName);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v41);
        hKey = 0LL;
        v41 = *(__m128i *)&off_1802D9600;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v41, &hKey, 0LL, v38, 0) >= 0
          && hKey )
        {
          v19 = (const WCHAR *)lpValueName;
          if ( v48 >= 8 )
            v19 = lpValueName[0];
          v20 = RegDeleteValueW(hKey, v19);
          if ( (v20 & 0xFFFFFFFD) != 0 )
            wil::details::in1diag3::Log_Win32(
              retaddr,
              (void *)0xD38,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)v20,
              v38);
        }
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        std::wstring::_Tidy_deallocate((__int64)lpValueName);
      }
      v44[0] = 0LL;
      v41 = *(__m128i *)&off_1802CF740;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v41, v44, 0LL, v38, 0) >= 0
        && v44[0] )
      {
        v21 = (const WCHAR *)lpSubKey;
        if ( lpSubKey[3] >= (LPCWSTR)8 )
          v21 = lpSubKey[0];
        v22 = RegDeleteKeyW(v44[0], v21);
        if ( (v22 & 0xFFFFFFFD) != 0 )
          wil::details::in1diag3::Log_Win32(
            retaddr,
            (void *)0xD45,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            (const char *)v22,
            v39);
      }
      v23 = &off_1802D1A00;
      if ( !a3 )
        v23 = &off_1802CEC80;
      std::wstring::wstring(v50, (__m128i *)v23);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v50, 1);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)lpFileName);
      v26 = (const WCHAR *)v50;
      if ( v50[3] >= 8uLL )
        v26 = (const WCHAR *)v50[0];
      lpValueName[0] = v26;
      lpValueName[1] = (LPCWSTR)v50[2];
      v41 = *(__m128i *)lpValueName;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)lpFileName, &v41, v24, v25);
      v28 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
      v41 = *a2;
      v31 = Microsoft::Diagnostics::WideStringStream::AppendString(v28, &v41, v29, v30);
      v32 = L".xml";
      if ( !a3 )
        v32 = L".json";
      Microsoft::Diagnostics::WideStringStream::operator<<(v31, v32);
      v33 = (const WCHAR *)lpFileName;
      if ( lpFileName[3] >= (LPCWSTR)8 )
        v33 = lpFileName[0];
      if ( !DeleteFileW(v33) && GetLastError() != 2 )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xD51,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          v34);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
      std::wstring::_Tidy_deallocate((__int64)v50);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v44);
      return std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    }
    else
    {
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
      {
        hKey = (HKEY)v45.m128i_i64[0];
        v43 = 2 * v45.m128i_i16[4];
        v45.m128i_i64[0] = (__int64)lpValueName[0];
        v45.m128i_i16[4] = 2 * LOWORD(lpValueName[1]);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
          v11,
          (int)&unk_1803229B5,
          v12,
          v13,
          v45.m128i_i64,
          (__int64 *)&hKey);
      }
      return std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    }
  }
}
