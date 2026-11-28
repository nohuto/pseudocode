/*
 * XREFs of ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x1800A7BF4
 * Callers:
 *     _lambda_18dd66dac2d7126feff8f19d5b63ba74_::operator() @ 0x180015CDC (_lambda_18dd66dac2d7126feff8f19d5b63ba74_--operator().c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18009F9E8 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x1800A7B18 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     ?Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801DF7A0 (-Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012B94 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800374E8 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180037580 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180038578 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003B850 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18003DBDC (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x180040CB8 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18005A720 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800A26D0 (-PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800AA9B4 (-erase@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1800AA9B4.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800AAD1C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1800AAD1C.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
        HKEY a1,
        __int64 a2,
        char a3,
        int a4)
{
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // ecx
  struct _Mtx_internal_imp_t *v10; // rax
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r15
  const GUID *v14; // r8
  const GUID *v15; // r9
  __int64 result; // rax
  const char *v17; // r9
  HKEY v18; // rsi
  _DWORD *v19; // rax
  int v20; // eax
  __int64 *v21; // rax
  int v22; // eax
  int v23; // eax
  HKEY v24; // rcx
  const WCHAR *v25; // rdx
  unsigned __int32 v26; // eax
  const WCHAR *v27; // rdx
  unsigned __int32 v28; // eax
  wchar_t **v29; // rdx
  __int64 v30; // r8
  const char *v31; // r9
  struct _Mtx_internal_imp_t *v32; // rax
  _QWORD *appended; // rax
  _QWORD *v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  _QWORD *v37; // rax
  const wchar_t *v38; // rdx
  const WCHAR *v39; // rcx
  const char *v40; // r9
  const struct _TlgProvider_t *v41; // rcx
  const GUID *v42; // r8
  const GUID *v43; // r9
  struct _Mtx_internal_imp_t *v44; // r10
  int cData; // [rsp+20h] [rbp-598h]
  int pData; // [rsp+28h] [rbp-590h]
  HKEY hKey; // [rsp+48h] [rbp-570h] BYREF
  _Mtx_t v49[2]; // [rsp+50h] [rbp-568h] BYREF
  __m128i v50; // [rsp+60h] [rbp-558h] BYREF
  HKEY v51; // [rsp+70h] [rbp-548h] BYREF
  _Mtx_t v52[2]; // [rsp+80h] [rbp-538h] BYREF
  __int64 v53; // [rsp+90h] [rbp-528h]
  LPCWSTR lpSubKey[4]; // [rsp+98h] [rbp-520h] BYREF
  _QWORD v55[4]; // [rsp+B8h] [rbp-500h] BYREF
  LPCWSTR lpFileName[7]; // [rsp+D8h] [rbp-4E0h] BYREF
  int v57[246]; // [rsp+110h] [rbp-4A8h] BYREF
  __m128i v58[3]; // [rsp+4E8h] [rbp-D0h] BYREF
  LPCWSTR lpValueName[3]; // [rsp+520h] [rbp-98h] BYREF
  unsigned __int64 v60; // [rsp+538h] [rbp-80h]
  int *v61; // [rsp+540h] [rbp-78h]
  __int64 v62; // [rsp+548h] [rbp-70h]
  _Mtx_t v63; // [rsp+550h] [rbp-68h]
  int v64; // [rsp+558h] [rbp-60h] BYREF
  int v65; // [rsp+55Ch] [rbp-5Ch]
  _DWORD *v66; // [rsp+560h] [rbp-58h]
  __int64 v67; // [rsp+568h] [rbp-50h]
  _Mtx_t v68; // [rsp+570h] [rbp-48h]
  _DWORD v69[2]; // [rsp+578h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5B8h] [rbp+0h]

  v53 = -2LL;
  hKey = a1;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v9 = *(_DWORD *)(a2 + 8);
      v10 = *(struct _Mtx_internal_imp_t **)a2;
      v61 = &v64;
      v62 = 2LL;
      v63 = v10;
      v64 = 2 * v9;
      v65 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D4D5D, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)lpValueName);
    }
  }
  try
  {
    std::wstring::wstring((__int64)lpSubKey, (const void **)a2);
    v11 = *(_QWORD *)(a2 + 8);
    v12 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, v11, 0LL, 46);
    v13 = v12;
    if ( v12 - 1 > 0xFFFFFFFFFFFFFFFDuLL || v12 >= v11 - 1 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v61 = &v64;
        v62 = 2LL;
        v63 = v44;
        v64 = 2 * v11;
        v65 = 0;
        TlgWrite(v41, &unk_1802D4D1D, v42, v43, 4u, (EVENT_DATA_DESCRIPTOR *)lpValueName);
      }
      result = std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    }
    else
    {
      std::wstring_view::substr((_QWORD *)a2, (__int64 *)v52, 0LL, v12);
      std::wstring_view::substr((_QWORD *)a2, (__int64 *)v49, v13 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      *(_OWORD *)lpValueName = *(_OWORD *)v49;
      v50 = *(__m128i *)v52;
      if ( Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid(&v50, (__m128i *)lpValueName) )
      {
        v18 = hKey;
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)v52,
          (struct _Mtx_internal_imp_t *)(hKey + 150));
        if ( std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::erase(
               hKey + 170,
               lpSubKey)
          && std::_Traits_find<std::char_traits<wchar_t>>(*(_QWORD *)a2, v11, 0LL, (__int64)L"P-", 2uLL) != -1 )
        {
          v49[0] = (_Mtx_t)L"SettingsManager_TenantEndpointUnregistered_0";
          v49[1] = (_Mtx_t)44;
          v50 = *(__m128i *)v49;
          LOBYTE(pData) = 0;
          LOBYTE(cData) = 0;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (unsigned int)v57,
            (unsigned int)&v50,
            0x1000000,
            0,
            cData,
            pData,
            0);
          v49[0] = (_Mtx_t)L"Endpoint";
          v49[1] = (_Mtx_t)8;
          v50 = *(__m128i *)v49;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
            (__int64)v57,
            (__int64)v58,
            &v50,
            (__int128 *)a2);
          LODWORD(hKey) = a4;
          v49[0] = (_Mtx_t)L"Reason";
          v49[1] = (_Mtx_t)6;
          v50 = *(__m128i *)v49;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v57, v58, &v50, (__int64)&hKey);
          v50 = 0LL;
          v19 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  &hKey,
                  (__int64)&v50);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v57,
            *v19);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v57);
        }
        if ( LOBYTE(v52[1]) )
        {
          v20 = _Mtx_unlock(v52[0]);
          if ( v20 )
            std::_Throw_C_error(v20);
        }
        if ( !a3 )
        {
          v21 = std::wstring_view::substr((_QWORD *)a2, v50.m128i_i64, v13 + 1, 0xFFFFFFFFFFFFFFFFuLL);
          std::wstring::wstring((__int64)lpValueName, (const void **)v21);
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)v49,
            (struct _Mtx_internal_imp_t *)(v18 + 58));
          std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::erase(
            v18 + 14,
            lpValueName);
          if ( LOBYTE(v49[1]) )
          {
            v22 = _Mtx_unlock(v49[0]);
            if ( v22 )
              std::_Throw_C_error(v22);
          }
          hKey = 0LL;
          v50 = *(__m128i *)&off_18029AD00;
          v23 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
                  HKEY_LOCAL_MACHINE,
                  (__int128 *)v50.m128i_i8,
                  &hKey,
                  0LL,
                  cData,
                  0);
          v24 = hKey;
          if ( v23 >= 0 && hKey )
          {
            v25 = (const WCHAR *)lpValueName;
            if ( v60 >= 8 )
              v25 = lpValueName[0];
            v26 = RegDeleteValueW(hKey, v25);
            if ( (v26 & 0xFFFFFFFD) != 0 )
              wil::details::in1diag3::Log_Win32(
                retaddr,
                3272LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)v26);
            v24 = hKey;
          }
          if ( v24 )
            RegCloseKey(v24);
          std::wstring::_Tidy_deallocate((__int64)lpValueName);
        }
        v51 = 0LL;
        v50 = *(__m128i *)&off_18029AEB0;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(
                    HKEY_LOCAL_MACHINE,
                    (__int128 *)v50.m128i_i8,
                    &v51,
                    0LL,
                    cData,
                    0) >= 0
          && v51 )
        {
          v27 = (const WCHAR *)lpSubKey;
          if ( lpSubKey[3] >= (LPCWSTR)8 )
            v27 = lpSubKey[0];
          v28 = RegDeleteKeyW(v51, v27);
          if ( (v28 & 0xFFFFFFFD) != 0 )
            wil::details::in1diag3::Log_Win32(
              retaddr,
              3285LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)v28);
        }
        v29 = &off_18029AF50;
        if ( !a3 )
          v29 = &off_180292AF8;
        std::wstring::wstring((__int64)v55, (const void **)v29);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v55, 1);
        Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)lpFileName);
        v32 = (struct _Mtx_internal_imp_t *)v55;
        if ( v55[3] >= 8uLL )
          v32 = (struct _Mtx_internal_imp_t *)v55[0];
        v49[0] = v32;
        v49[1] = (_Mtx_t)v55[2];
        v50 = *(__m128i *)v49;
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(lpFileName, (__int64)&v50, v30, v31);
        v34 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
        v50 = *(__m128i *)a2;
        v37 = Microsoft::Diagnostics::WideStringStream::AppendString(v34, (__int64)&v50, v35, v36);
        v38 = L".xml";
        if ( !a3 )
          v38 = L".json";
        Microsoft::Diagnostics::WideStringStream::operator<<(v37, (__int64)v38);
        v39 = (const WCHAR *)lpFileName;
        if ( lpFileName[3] >= (LPCWSTR)8 )
          v39 = lpFileName[0];
        if ( !DeleteFileW(v39) && GetLastError() != 2 )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0xCE1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            v40);
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        std::wstring::_Tidy_deallocate((__int64)v55);
        if ( v51 )
          RegCloseKey(v51);
        result = std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      }
      else
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        {
          v61 = &v64;
          v62 = 2LL;
          v63 = v52[0];
          v64 = 2 * LODWORD(v52[1]);
          v65 = 0;
          v66 = v69;
          v67 = 2LL;
          v68 = v49[0];
          v69[0] = 2 * LODWORD(v49[1]);
          v69[1] = 0;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_1802D4C3D,
            v14,
            v15,
            6u,
            (EVENT_DATA_DESCRIPTOR *)lpValueName);
        }
        result = std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      }
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0xCE4,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
             v17);
  }
  return result;
}
