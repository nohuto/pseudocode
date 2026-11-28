/*
 * XREFs of ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x1800B9C2C
 * Callers:
 *     _lambda_8e19ccb668379c76d55d49b3f02faa04_::operator() @ 0x18001952C (_lambda_8e19ccb668379c76d55d49b3f02faa04_--operator().c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1800B23C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x1800B9B40 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180019A14 (-PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800403E0 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800404A4 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180041A24 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180043374 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004529C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18005141C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18006935C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800BC94C (-erase@-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1800BC94C.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800BCD58 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1800BCD58.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
        __int64 a1,
        __m128i *a2,
        char a3,
        int a4)
{
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int32 v10; // ecx
  __int64 v11; // rax
  __m128i v12; // xmm1
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // r8
  __int64 v16; // r10
  unsigned __int64 v17; // r13
  const GUID *v18; // r8
  const GUID *v19; // r9
  _DWORD *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  int v23; // eax
  __m128i v24; // xmm1
  int v25; // eax
  int Key; // eax
  HKEY v27; // rcx
  const WCHAR *v28; // rdx
  unsigned __int32 v29; // eax
  const WCHAR *v30; // rdx
  unsigned __int32 v31; // eax
  wchar_t **v32; // rax
  __m128i v33; // xmm1
  __int64 v34; // r8
  const char *v35; // r9
  const wchar_t *v36; // rbx
  __m128i v37; // xmm6
  struct _Mtx_internal_imp_t *v38; // rax
  _QWORD *appended; // rax
  _QWORD *v40; // rax
  __int64 v41; // r8
  const char *v42; // r9
  _QWORD *v43; // rax
  const WCHAR *v44; // rcx
  const char *v45; // r9
  __int64 result; // rax
  const char *v47; // r9
  const struct _TlgProvider_t *v48; // rcx
  const GUID *v49; // r8
  const GUID *v50; // r9
  int v51; // r10d
  __int64 v52; // r11
  int cData; // [rsp+20h] [rbp-518h]
  __m128i v55; // [rsp+50h] [rbp-4E8h] BYREF
  HKEY hKey[2]; // [rsp+60h] [rbp-4D8h] BYREF
  _Mtx_t v57[2]; // [rsp+70h] [rbp-4C8h] BYREF
  HKEY v58[2]; // [rsp+80h] [rbp-4B8h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+90h] [rbp-4A8h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-498h]
  WCHAR v61[8]; // [rsp+B0h] [rbp-488h] BYREF
  __m128i v62; // [rsp+C0h] [rbp-478h]
  LPCWSTR lpFileName[6]; // [rsp+D0h] [rbp-468h] BYREF
  _BYTE v64[784]; // [rsp+100h] [rbp-438h] BYREF
  __m128i v65[4]; // [rsp+410h] [rbp-128h] BYREF
  LPCWSTR lpValueName[2]; // [rsp+450h] [rbp-E8h] BYREF
  __m128i v67; // [rsp+460h] [rbp-D8h]
  int *v68; // [rsp+470h] [rbp-C8h]
  __int64 v69; // [rsp+478h] [rbp-C0h]
  __int64 v70; // [rsp+480h] [rbp-B8h]
  int v71; // [rsp+488h] [rbp-B0h] BYREF
  int v72; // [rsp+48Ch] [rbp-ACh]
  char pData[32]; // [rsp+490h] [rbp-A8h] BYREF
  _DWORD *v74; // [rsp+4B0h] [rbp-88h]
  __int64 v75; // [rsp+4B8h] [rbp-80h]
  HKEY v76; // [rsp+4C0h] [rbp-78h]
  _DWORD v77[2]; // [rsp+4C8h] [rbp-70h] BYREF
  _DWORD *v78; // [rsp+4D0h] [rbp-68h]
  __int64 v79; // [rsp+4D8h] [rbp-60h]
  LPCWSTR v80; // [rsp+4E0h] [rbp-58h]
  _DWORD v81[2]; // [rsp+4E8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+0h]

  v58[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    {
      v10 = a2->m128i_i32[2];
      v11 = a2->m128i_i64[0];
      v68 = &v71;
      v69 = 2LL;
      v70 = v11;
      v71 = 2 * v10;
      v72 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AD894, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)lpValueName);
    }
  }
  v12 = *a2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpSubKey[0]) = 0;
  v13 = _mm_srli_si128(v12, 8).m128i_u64[0];
  try
  {
    std::wstring::assign((char *)lpSubKey, (const void *)v12.m128i_i64[0], v13);
    v14 = std::_Traits_find_ch<std::char_traits<wchar_t>>(a2->m128i_i64[0], a2->m128i_u64[1], 0LL, 46);
    v17 = v14;
    if ( v14 - 1 > 0xFFFFFFFFFFFFFFFDuLL || v14 >= v16 - 1 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v68 = &v71;
        v69 = 2LL;
        v70 = v52;
        v71 = 2 * v51;
        v72 = 0;
        TlgWrite(v48, &unk_1802AD8D8, v49, v50, 4u, (EVENT_DATA_DESCRIPTOR *)lpValueName);
      }
      result = std::wstring::~wstring((__int64)lpSubKey);
    }
    else
    {
      std::wstring_view::substr(a2, (__int64 *)hKey, v15, v14);
      std::wstring_view::substr(a2, (__int64 *)lpValueName, v17 + 1, 0xFFFFFFFFFFFFFFFFuLL);
      *(_OWORD *)v57 = *(_OWORD *)lpValueName;
      v55 = *(__m128i *)hKey;
      if ( Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid(
             (__int128 *)v55.m128i_i8,
             (__int128 *)v57) )
      {
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)v57,
          (struct _Mtx_internal_imp_t *)(a1 + 608));
        if ( std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::erase(
               a1 + 688,
               lpSubKey)
          && std::_Traits_find<std::char_traits<wchar_t>>(a2->m128i_i64[0], a2->m128i_u64[1], 0LL, L"P-", 2uLL) != -1 )
        {
          lpValueName[0] = (LPCWSTR)L"SettingsManager_TenantEndpointUnregistered_0";
          lpValueName[1] = (LPCWSTR)44;
          v55 = *(__m128i *)lpValueName;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v64,
            (__int128 *)v55.m128i_i8,
            0x1000000LL,
            0x400000000000LL,
            0,
            0,
            0);
          lpValueName[0] = (LPCWSTR)L"Endpoint";
          lpValueName[1] = (LPCWSTR)8;
          v55 = *(__m128i *)lpValueName;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
            (__int64)v64,
            (__int64)v65,
            &v55,
            (__int128 *)a2->m128i_i8);
          LODWORD(hKey[0]) = a4;
          lpValueName[0] = (LPCWSTR)L"Reason";
          lpValueName[1] = (LPCWSTR)6;
          v55 = *(__m128i *)lpValueName;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v64, v65, &v55, (__int64)hKey);
          v55 = 0LL;
          v20 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                            (unsigned __int64)hKey,
                            (unsigned __int8 **)&v55);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v64,
            *v20,
            v21,
            v22);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v64);
        }
        if ( LOBYTE(v57[1]) )
        {
          v23 = _Mtx_unlock(v57[0]);
          if ( v23 )
            std::_Throw_C_error(v23);
        }
        if ( !a3 )
        {
          v24 = *(__m128i *)std::wstring_view::substr(a2, v55.m128i_i64, v17 + 1, 0xFFFFFFFFFFFFFFFFuLL);
          v67 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(lpValueName[0]) = 0;
          std::wstring::assign((char *)lpValueName, (const void *)v24.m128i_i64[0], _mm_srli_si128(v24, 8).m128i_u64[0]);
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)v57,
            (struct _Mtx_internal_imp_t *)(a1 + 240));
          std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::erase(
            a1 + 64,
            lpValueName);
          if ( LOBYTE(v57[1]) )
          {
            v25 = _Mtx_unlock(v57[0]);
            if ( v25 )
              std::_Throw_C_error(v25);
          }
          hKey[0] = 0LL;
          v55 = *(__m128i *)&off_180267A80;
          Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(
                  HKEY_LOCAL_MACHINE,
                  (__int128 *)v55.m128i_i8,
                  hKey,
                  0LL,
                  cData,
                  0);
          v27 = hKey[0];
          if ( Key >= 0 && hKey[0] )
          {
            v28 = (const WCHAR *)lpValueName;
            if ( v67.m128i_i64[1] >= 8uLL )
              v28 = lpValueName[0];
            v29 = RegDeleteValueW(hKey[0], v28);
            if ( (v29 & 0xFFFFFFFD) != 0 )
              wil::details::in1diag3::Log_Win32(
                retaddr,
                (void *)0xBEE,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)v29);
            v27 = hKey[0];
          }
          if ( v27 )
            RegCloseKey(v27);
          std::wstring::~wstring((__int64)lpValueName);
        }
        v58[0] = 0LL;
        v55 = *(__m128i *)&off_180267750;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(
                    HKEY_LOCAL_MACHINE,
                    (__int128 *)v55.m128i_i8,
                    v58,
                    0LL,
                    cData,
                    0) >= 0
          && v58[0] )
        {
          v30 = (const WCHAR *)lpSubKey;
          if ( si128.m128i_i64[1] >= 8uLL )
            v30 = lpSubKey[0];
          v31 = RegDeleteKeyW(v58[0], v30);
          if ( (v31 & 0xFFFFFFFD) != 0 )
            wil::details::in1diag3::Log_Win32(
              retaddr,
              (void *)0xBFB,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
              (const char *)v31);
        }
        v32 = &off_1802665E0;
        if ( !a3 )
          v32 = &off_1802665F0;
        v33 = *(__m128i *)v32;
        v62 = _mm_load_si128((const __m128i *)&_xmm);
        v61[0] = 0;
        std::wstring::assign((char *)v61, (const void *)v33.m128i_i64[0], _mm_srli_si128(v33, 8).m128i_u64[0]);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v61, 1);
        Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)lpFileName);
        v36 = L".xml";
        if ( !a3 )
          v36 = L".json";
        v37 = *a2;
        v38 = (struct _Mtx_internal_imp_t *)v61;
        if ( v62.m128i_i64[1] >= 8uLL )
          v38 = *(struct _Mtx_internal_imp_t **)v61;
        v57[0] = v38;
        v57[1] = (_Mtx_t)v62.m128i_i64[0];
        v55 = *(__m128i *)v57;
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(lpFileName, (__int64)&v55, v34, v35);
        v40 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
        v55 = v37;
        v43 = Microsoft::Diagnostics::WideStringStream::AppendString(v40, (__int64)&v55, v41, v42);
        Microsoft::Diagnostics::WideStringStream::operator<<(v43, (__int64)v36);
        v44 = (const WCHAR *)lpFileName;
        if ( lpFileName[3] >= (LPCWSTR)8 )
          v44 = lpFileName[0];
        if ( !DeleteFileW(v44) && GetLastError() != 2 )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0xC07,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
            v45);
        std::wstring::_Tidy_deallocate((__int64)lpFileName);
        std::wstring::~wstring((__int64)v61);
        if ( v58[0] )
          RegCloseKey(v58[0]);
      }
      else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v74 = v77;
        v75 = 2LL;
        v76 = hKey[0];
        v77[0] = 2 * LODWORD(hKey[1]);
        v77[1] = 0;
        v78 = v81;
        v79 = 2LL;
        v80 = lpValueName[0];
        v81[0] = 2 * LODWORD(lpValueName[1]);
        v81[1] = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AD842, v18, v19, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      result = std::wstring::~wstring((__int64)lpSubKey);
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0xC0A,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
             v47);
  }
  return result;
}
