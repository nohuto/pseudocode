/*
 * XREFs of ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x18009DE4C
 * Callers:
 *     ?LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18009F7A8 (-LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV-$vector@V-$basic_string@_.c)
 *     _lambda_ba2dbb1818c6bf21600b83eecffcb256_::operator() @ 0x1801973E4 (_lambda_ba2dbb1818c6bf21600b83eecffcb256_--operator().c)
 *     _lambda_c6b951828ed34a5c047ae9d5d617e4cd_::operator() @ 0x180197588 (_lambda_c6b951828ed34a5c047ae9d5d617e4cd_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180019ECC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18001FAB4 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18001FB8C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800469C0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18004AAC8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004AAC8.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18004CFBC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004D850 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180089AA8 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_180089AA8.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?rfind@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x18009EEDC (-rfind@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@1_NV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18009EF24 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800C23F8 (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800D6F04 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800F8F40 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180121EAC (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x180151B28 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18016FD94 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019D030 (-RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState.c)
 */

// Hidden C++ exception states: #wind=21
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        int a5)
{
  __int16 v5; // di
  __int64 v6; // r14
  unsigned __int64 v7; // r15
  __int64 v8; // r11
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // r11
  unsigned __int64 v13; // r13
  wil::details::in1diag3 *v14; // rcx
  wil::details::in1diag3 *v15; // rcx
  unsigned __int64 v16; // r12
  __int64 v17; // r10
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // r10
  __int64 v21; // r11
  const char *v22; // r9
  __int64 result; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  int StringFromFile; // eax
  void **v28; // rax
  __int64 *v29; // r12
  __int64 *v30; // rax
  char **v31; // rax
  char v32; // r13
  int v33; // edi
  char **v34; // rcx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // r9
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // r12
  __int64 v40; // r8
  __int64 v41; // r8
  int v42; // eax
  int v43; // r15d
  __int64 v44; // rax
  _FILETIME v45; // rbx
  unsigned __int64 v46; // r8
  int v47; // eax
  int v48; // r9d
  void **v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rax
  int v52; // r9d
  void **v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // r10
  char **v60; // rax
  const WCHAR *v61; // rcx
  const WCHAR *v62; // rdx
  const WCHAR *v63; // rcx
  __int64 v64; // rdx
  const char *v65; // r9
  __int64 v66; // rax
  int v67; // eax
  unsigned int v68; // ebx
  void **v69; // rax
  char **v70; // rax
  int v71; // eax
  unsigned int v72; // ebx
  _QWORD *v73; // rax
  __int64 v74; // rax
  _QWORD *v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rax
  __int64 v78; // rax
  _QWORD *FileW; // rbx
  __int64 v80; // rdx
  wil::details *v81; // rcx
  __int64 v82; // r8
  const char *v83; // r9
  unsigned int LastErrorFailHr; // ebx
  int CompressedFile; // eax
  unsigned int v86; // ebx
  void **v87; // rax
  char **v88; // rax
  LPCWSTR *v89; // rax
  int v90; // eax
  unsigned int v91; // ebx
  int dwCreationDisposition; // [rsp+20h] [rbp-5A8h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-5A8h]
  int dwCreationDispositionb; // [rsp+20h] [rbp-5A8h]
  int dwCreationDispositionc; // [rsp+20h] [rbp-5A8h]
  int dwCreationDispositiond; // [rsp+20h] [rbp-5A8h]
  int dwFlagsAndAttributes; // [rsp+28h] [rbp-5A0h]
  __m128i v98; // [rsp+40h] [rbp-588h] BYREF
  _QWORD *v99; // [rsp+50h] [rbp-578h] BYREF
  int v100; // [rsp+58h] [rbp-570h]
  __m128i v101; // [rsp+60h] [rbp-568h] BYREF
  __int64 v102; // [rsp+70h] [rbp-558h]
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp-550h] BYREF
  __int64 v104; // [rsp+80h] [rbp-548h] BYREF
  __int64 v105; // [rsp+88h] [rbp-540h]
  __m128i v106; // [rsp+90h] [rbp-538h] BYREF
  void *v107[2]; // [rsp+B0h] [rbp-518h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-508h]
  LPCWSTR lpFileName[2]; // [rsp+D0h] [rbp-4F8h] BYREF
  __m128i v110; // [rsp+E0h] [rbp-4E8h]
  char *v111[2]; // [rsp+F0h] [rbp-4D8h] BYREF
  __m128i v112; // [rsp+100h] [rbp-4C8h]
  char *v113[2]; // [rsp+110h] [rbp-4B8h] BYREF
  __m128i v114; // [rsp+120h] [rbp-4A8h]
  char *Src[4]; // [rsp+130h] [rbp-498h] BYREF
  _QWORD v116[4]; // [rsp+150h] [rbp-478h] BYREF
  _BYTE v117[984]; // [rsp+170h] [rbp-458h] BYREF
  _BYTE v118[56]; // [rsp+548h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+0h]

  try
  {
    v5 = a4;
    v6 = (__int64)a3;
    v102 = a2;
    v7 = (unsigned __int64)a1;
    v99 = a1;
    if ( *(_DWORD *)&CallbackContext > 5u
      && (qword_18037A250 & 0x200) != 0
      && (qword_18037A258 & 0x200) == qword_18037A258 )
    {
      v44 = (__int64)a3;
      if ( (unsigned __int64)a3[3] >= 8 )
        v44 = *a3;
      v104 = v44;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (int)&CallbackContext,
        (int)&dword_1803230AD,
        (__int64)a3,
        a4,
        (const wchar_t **)&v104);
    }
    LOBYTE(v100) = 0;
    v104 = std::wstring::rfind(v6, 92LL, -1LL);
    v9 = std::wstring::rfind(v6, 46LL, v8);
    v13 = v9;
    if ( v11 == v12 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1706LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)0x80070057LL);
    }
    else
    {
      v14 = retaddr;
      if ( v9 != v12 )
      {
        v15 = retaddr;
        if ( v11 <= v9 )
        {
          v16 = *(_QWORD *)(v6 + 16);
          v17 = v6;
          if ( *(_QWORD *)(v6 + 24) >= 8uLL )
            v17 = *(_QWORD *)v6;
          v98.m128i_i64[0] = v17;
          v98.m128i_i64[1] = v16;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v107[0]) = 0;
          v18 = std::wstring::rfind(v6, v10, v9 - 1);
          if ( v18 == v21 || v13 - v18 < 2 )
          {
LABEL_9:
            if ( v5 )
            {
              if ( v5 != 1 )
              {
LABEL_11:
                std::wstring::_Tidy_deallocate((__int64)v107);
                return 0LL;
              }
              std::wstring_view::substr(&v98, &v106, v19 + 1, v13 - v19 - 1);
              v110 = _mm_load_si128((const __m128i *)&_xmm);
              LOBYTE(lpFileName[0]) = 0;
              v101 = *(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_diffBaseFileExtension;
              v98 = v106;
              v73 = std::wstring::wstring(v116, (__m128i *)&off_1802D9650);
              v74 = std::operator+<wchar_t>((__int64)&v106, v73, (void *)L"\\");
              v75 = Microsoft::Diagnostics::operator+(Src, v74, &v98);
              Microsoft::Diagnostics::operator+(v113, (__int64)v75, &v101);
              std::wstring::_Tidy_deallocate((__int64)Src);
              std::wstring::_Tidy_deallocate((__int64)&v106);
              std::wstring::_Tidy_deallocate((__int64)v116);
              Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v113, 1);
              v112 = _mm_load_si128((const __m128i *)&_xmm);
              LOBYTE(v111[0]) = 0;
              Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v6, 1);
              v77 = *(_QWORD *)(v6 + 16);
              if ( *(_QWORD *)(v6 + 24) >= 8uLL )
                v6 = *(_QWORD *)v6;
              v98.m128i_i64[0] = v6;
              v98.m128i_i64[1] = v77;
              Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
                (__int64)&v98,
                v76,
                0xFFFFFFFF,
                (__int64)v111);
              v78 = std::wstring::wstring((__int64)v116, (__int64)v113);
              if ( *(_QWORD *)(v78 + 24) >= 8uLL )
                v78 = *(_QWORD *)v78;
              FileW = CreateFileW((LPCWSTR)v78, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
              v99 = FileW;
              std::wstring::_Tidy_deallocate((__int64)v116);
              if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
              {
                LastErrorFailHr = wil::details::GetLastErrorFailHr(v81, v80, v82, v83);
                wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v99);
                std::string::_Tidy_deallocate(v111);
                std::wstring::_Tidy_deallocate((__int64)v113);
                std::string::_Tidy_deallocate((char **)lpFileName);
                std::wstring::_Tidy_deallocate((__int64)v107);
                return LastErrorFailHr;
              }
              CompressedFile = Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile(FileW);
              v86 = CompressedFile;
              if ( CompressedFile < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x734,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                  (const char *)(unsigned int)CompressedFile,
                  dwCreationDispositionc);
                wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v99);
                std::string::_Tidy_deallocate(v111);
                std::wstring::_Tidy_deallocate((__int64)v113);
                std::string::_Tidy_deallocate((char **)lpFileName);
                std::wstring::_Tidy_deallocate((__int64)v107);
                return v86;
              }
              v87 = v107;
              if ( si128.m128i_i64[1] >= 8uLL )
                v87 = (void **)v107[0];
              v98.m128i_i64[0] = (__int64)v87;
              v98.m128i_i64[1] = si128.m128i_i64[0];
              v106 = v98;
              v88 = v111;
              if ( v112.m128i_i64[1] >= 0x10uLL )
                v88 = (char **)v111[0];
              v98.m128i_i64[0] = (__int64)v88;
              v98.m128i_i64[1] = v112.m128i_i64[0];
              v101 = v98;
              v89 = lpFileName;
              if ( v110.m128i_i64[1] >= 0x10uLL )
                v89 = (LPCWSTR *)lpFileName[0];
              v98.m128i_i64[0] = (__int64)v89;
              v98.m128i_i64[1] = v110.m128i_i64[0];
              v90 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
                      v7,
                      v102,
                      (unsigned int)&v98,
                      (unsigned int)&v101,
                      v100,
                      (__int64)&v106);
              v91 = v90;
              if ( v90 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x736,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                  (const char *)(unsigned int)v90,
                  dwCreationDispositiond);
                wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v99);
                std::string::_Tidy_deallocate(v111);
                std::wstring::_Tidy_deallocate((__int64)v113);
                std::string::_Tidy_deallocate((char **)lpFileName);
                std::wstring::_Tidy_deallocate((__int64)v107);
                return v91;
              }
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v99);
              std::string::_Tidy_deallocate(v111);
              std::wstring::_Tidy_deallocate((__int64)v113);
              v34 = (char **)lpFileName;
            }
            else
            {
              v112 = _mm_load_si128((const __m128i *)&_xmm);
              LOBYTE(v111[0]) = 0;
              Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v6, 1);
              v25 = *(_QWORD *)(v6 + 16);
              v26 = v6;
              if ( *(_QWORD *)(v6 + 24) >= 8uLL )
                v26 = *(_QWORD *)v6;
              v106.m128i_i64[0] = v26;
              v106.m128i_i64[1] = v25;
              v98 = v106;
              StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
                                 (__int64)&v98,
                                 v24,
                                 0xFFFFFFFF,
                                 (__int64)v111);
              LODWORD(v99) = StringFromFile;
              if ( StringFromFile < 0 )
              {
                if ( a5 == 1 && StringFromFile == -2147024894 )
                {
                  std::string::_Tidy_deallocate(v111);
                  std::wstring::_Tidy_deallocate((__int64)v107);
                  return 0LL;
                }
                v106.m128i_i64[0] = (__int64)L"SettingsManager_RevertToPreviousSettingsBecauseFailedParse";
                v106.m128i_i64[1] = 58LL;
                v98 = v106;
                LOBYTE(dwCreationDisposition) = 0;
                Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                  (unsigned int)v117,
                  (unsigned int)&v98,
                  0x1000000,
                  0,
                  dwCreationDisposition,
                  0,
                  0);
                v106.m128i_i64[0] = (__int64)L"ErrorCode";
                v106.m128i_i64[1] = 9LL;
                v98 = v106;
                Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v117, v118, &v98, &v99);
                v98 = 0LL;
                Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  &v99,
                  &v98);
                Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v117);
                v53 = v107;
                if ( si128.m128i_i64[1] >= 8uLL )
                  v53 = (void **)v107[0];
                v106.m128i_i64[0] = (__int64)v53;
                v106.m128i_i64[1] = si128.m128i_i64[0];
                v98 = v106;
                v54 = *(_QWORD *)(v6 + 16);
                v55 = v6;
                if ( *(_QWORD *)(v6 + 24) >= 8uLL )
                  v55 = *(_QWORD *)v6;
                v106.m128i_i64[0] = v55;
                v106.m128i_i64[1] = v54;
                v32 = v100;
                LOBYTE(v52) = v100;
                v33 = Microsoft::Diagnostics::SettingsManager::RetryParseWithBackupSettings(
                        v7,
                        v102,
                        (unsigned int)&v106,
                        v52,
                        (__int64)&v98);
                Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v117);
                v29 = &qword_1803809A8;
              }
              else
              {
                v28 = v107;
                if ( si128.m128i_i64[1] >= 8uLL )
                  v28 = (void **)v107[0];
                v106.m128i_i64[0] = (__int64)v28;
                v106.m128i_i64[1] = si128.m128i_i64[0];
                v98 = v106;
                v29 = &qword_1803809A8;
                v30 = &qword_1803809A8;
                if ( (unsigned __int64)qword_1803809C0 >= 0x10 )
                  v30 = (__int64 *)qword_1803809A8;
                v106.m128i_i64[0] = (__int64)v30;
                v106.m128i_i64[1] = qword_1803809B8;
                v101 = v106;
                v31 = v111;
                if ( v112.m128i_i64[1] >= 0x10uLL )
                  v31 = (char **)v111[0];
                v106.m128i_i64[0] = (__int64)v31;
                v106.m128i_i64[1] = v112.m128i_i64[0];
                v32 = v100;
                v33 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
                        v7,
                        v102,
                        (unsigned int)&v106,
                        (unsigned int)&v101,
                        v100,
                        (__int64)&v98);
                LODWORD(v99) = v33;
                if ( v33 < 0 )
                {
                  v106.m128i_i64[0] = (__int64)L"SettingsManager_RevertToPreviousSettingsBecauseFailedParse";
                  v106.m128i_i64[1] = 58LL;
                  v98 = v106;
                  LOBYTE(dwFlagsAndAttributes) = 0;
                  LOBYTE(dwCreationDispositiona) = 0;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                    (unsigned int)v117,
                    (unsigned int)&v98,
                    0x1000000,
                    0,
                    dwCreationDispositiona,
                    dwFlagsAndAttributes,
                    0);
                  v106.m128i_i64[0] = (__int64)L"ErrorCode";
                  v106.m128i_i64[1] = 9LL;
                  v98 = v106;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v117, v118, &v98, &v99);
                  v98 = 0LL;
                  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    &v99,
                    &v98);
                  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v117);
                  v49 = v107;
                  if ( si128.m128i_i64[1] >= 8uLL )
                    v49 = (void **)v107[0];
                  v106.m128i_i64[0] = (__int64)v49;
                  v106.m128i_i64[1] = si128.m128i_i64[0];
                  v98 = v106;
                  v50 = *(_QWORD *)(v6 + 16);
                  v51 = v6;
                  if ( *(_QWORD *)(v6 + 24) >= 8uLL )
                    v51 = *(_QWORD *)v6;
                  v106.m128i_i64[0] = v51;
                  v106.m128i_i64[1] = v50;
                  LOBYTE(v48) = v32;
                  v33 = Microsoft::Diagnostics::SettingsManager::RetryParseWithBackupSettings(
                          v7,
                          v102,
                          (unsigned int)&v106,
                          v48,
                          (__int64)&v98);
                  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v117);
                }
              }
              if ( v33 < 0 )
              {
                v56 = *(_QWORD *)(v6 + 16);
                v57 = v6;
                if ( *(_QWORD *)(v6 + 24) >= 8uLL )
                  v57 = *(_QWORD *)v6;
                v106.m128i_i64[0] = v57;
                v106.m128i_i64[1] = v56;
                v58 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v57, v56, -1LL, 92LL);
                if ( v58 != v59 )
                {
                  v106 = *(__m128i *)std::wstring_view::substr(&v106, &v101, v58 + 1, v59);
                  std::wstring::wstring(v113, L"\\");
                  v98 = *(__m128i *)&off_1802D96E0;
                  v60 = Microsoft::Diagnostics::operator+(Src, &v98, v113);
                  Microsoft::Diagnostics::operator+(lpFileName, (__int64)v60, &v106);
                  std::wstring::_Tidy_deallocate((__int64)Src);
                  std::wstring::_Tidy_deallocate((__int64)v113);
                  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1);
                  v61 = (const WCHAR *)lpFileName;
                  if ( v110.m128i_i64[1] >= 8uLL )
                    v61 = lpFileName[0];
                  if ( GetFileAttributesW(v61) != -1 )
                  {
                    v62 = (const WCHAR *)v6;
                    if ( *(_QWORD *)(v6 + 24) >= 8uLL )
                      v62 = *(const WCHAR **)v6;
                    v63 = (const WCHAR *)lpFileName;
                    if ( v110.m128i_i64[1] >= 8uLL )
                      v63 = lpFileName[0];
                    if ( !CopyFileW(v63, v62, 0) )
                      wil::details::in1diag3::_Log_GetLastError(
                        retaddr,
                        (void *)0x714,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                        v65);
                    v114 = _mm_load_si128((const __m128i *)&_xmm);
                    LOBYTE(v113[0]) = 0;
                    v66 = *(_QWORD *)(v6 + 16);
                    if ( *(_QWORD *)(v6 + 24) >= 8uLL )
                      v6 = *(_QWORD *)v6;
                    v106.m128i_i64[0] = v6;
                    v106.m128i_i64[1] = v66;
                    v98 = v106;
                    v67 = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
                            (__int64)&v98,
                            v64,
                            0xFFFFFFFF,
                            (__int64)v113);
                    v68 = v67;
                    if ( v67 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x718,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                        (const char *)(unsigned int)v67,
                        dwCreationDispositiona);
                      std::string::_Tidy_deallocate(v113);
                      std::wstring::_Tidy_deallocate((__int64)lpFileName);
                      std::string::_Tidy_deallocate(v111);
                      std::wstring::_Tidy_deallocate((__int64)v107);
                      return v68;
                    }
                    v69 = v107;
                    if ( si128.m128i_i64[1] >= 8uLL )
                      v69 = (void **)v107[0];
                    v106.m128i_i64[0] = (__int64)v69;
                    v106.m128i_i64[1] = si128.m128i_i64[0];
                    v98 = v106;
                    if ( (unsigned __int64)qword_1803809C0 >= 0x10 )
                      v29 = (__int64 *)qword_1803809A8;
                    v106.m128i_i64[0] = (__int64)v29;
                    v106.m128i_i64[1] = qword_1803809B8;
                    v101 = v106;
                    v70 = v113;
                    if ( v114.m128i_i64[1] >= 0x10uLL )
                      v70 = (char **)v113[0];
                    v106.m128i_i64[0] = (__int64)v70;
                    v106.m128i_i64[1] = v114.m128i_i64[0];
                    v71 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
                            v7,
                            v102,
                            (unsigned int)&v106,
                            (unsigned int)&v101,
                            v32,
                            (__int64)&v98);
                    v72 = v71;
                    if ( v71 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x719,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                        (const char *)(unsigned int)v71,
                        dwCreationDispositionb);
                      std::string::_Tidy_deallocate(v113);
                      std::wstring::_Tidy_deallocate((__int64)lpFileName);
                      std::string::_Tidy_deallocate(v111);
                      std::wstring::_Tidy_deallocate((__int64)v107);
                      return v72;
                    }
                    std::string::_Tidy_deallocate(v113);
                  }
                  std::wstring::_Tidy_deallocate((__int64)lpFileName);
                }
              }
              v34 = v111;
            }
            std::string::_Tidy_deallocate(v34);
            goto LABEL_11;
          }
          v35 = v18 - v19 - 1;
          v36 = v19 + 1;
          if ( v16 >= v36 )
          {
            v7 = v16 - v36;
            if ( v16 - v36 >= v35 )
              v7 = v35;
            v105 = v20 + 2 * v36;
            v37 = v13 - v18 - 1;
            v38 = v18 + 1;
            if ( v16 >= v38 )
            {
              v39 = v16 - v38;
              if ( v39 >= v37 )
                v39 = v37;
              v101.m128i_i64[0] = v20 + 2 * v38;
              v101.m128i_i64[1] = v39;
              v106 = *(__m128i *)&off_1802D1570;
              v40 = v7;
              if ( v7 > 9 )
                v40 = 9LL;
              if ( (unsigned int)_o__wcsnicmp(v20 + 2 * v36, L"telemetry", v40) || (_DWORD)v7 != v106.m128i_i32[2] )
                goto LABEL_35;
              std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v106, v99 + 29);
              std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
                (__int64)(v99 + 7),
                &SystemTimeAsFileTime,
                &v101);
              v45 = SystemTimeAsFileTime;
              if ( SystemTimeAsFileTime != v99[7] )
              {
                GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                if ( *(_QWORD *)(*(_QWORD *)&v45 + 64LL) )
                {
                  v46 = *(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)(*(_QWORD *)&v45 + 64LL);
                  if ( v46 > 600000000 * (unsigned __int64)*((unsigned int *)v99 + 128) )
                  {
                    v101.m128i_i64[1] = v39;
                    v98 = *(__m128i *)&off_1802D1570;
                    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
                      (_DWORD)v99,
                      (unsigned int)&v98,
                      (unsigned int)&v101,
                      0,
                      3);
                    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v106);
                    std::wstring::_Tidy_deallocate((__int64)v107);
                    return 0LL;
                  }
                  v47 = (unsigned __int8)v100;
                  if ( v46 > 600000000 * (unsigned __int64)*((unsigned int *)v99 + 129) )
                    v47 = 1;
                  v100 = v47;
                }
              }
LABEL_64:
              std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v106);
LABEL_35:
              v106 = *(__m128i *)&off_1802CEB60;
              v41 = v7;
              if ( v7 > 9 )
                v41 = 9LL;
              v42 = _o__wcsnicmp(v105, L"telemetry", v41);
              if ( v42 )
                v43 = v42;
              else
                v43 = v7 - v106.m128i_i32[2];
              if ( !v43 )
                std::wstring::assign<std::wstring_view,void>(v107, &v101);
              LODWORD(v7) = (_DWORD)v99;
              v19 = v104;
              goto LABEL_9;
            }
LABEL_63:
            std::_Xout_of_range("invalid string_view position");
            goto LABEL_64;
          }
LABEL_62:
          std::_Xout_of_range("invalid string_view position");
          goto LABEL_63;
        }
LABEL_61:
        wil::details::in1diag3::Throw_Hr(
          v15,
          1708LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)0x80070057LL);
        goto LABEL_62;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v14,
      1707LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)0x80070057LL);
    goto LABEL_61;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x73B,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v22);
  }
  return result;
}
