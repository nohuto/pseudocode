/*
 * XREFs of ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x1800D29CC
 * Callers:
 *     ?LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800D23C8 (-LoadAllSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV-$vector@V-$basic_string@_.c)
 *     _lambda_495465882b0ca96ff51d6b6110b0e62a_::operator() @ 0x18019D84C (_lambda_495465882b0ca96ff51d6b6110b0e62a_--operator().c)
 *     _lambda_63174ed1de7472f4c0fd7fc5a11b32fe_::operator() @ 0x18019D9F0 (_lambda_63174ed1de7472f4c0fd7fc5a11b32fe_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18001F5DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18001FD3C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18002ED54 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18002EE2C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800410E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800CA338 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?rfind@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800D3A5C (-rfind@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@1_NV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800D3AA4 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D46AC (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180106100 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18010BEEC (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_18010BEEC.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x180117218 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180117218.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180124228 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_NVEndpointUnregistrationReason@23@@Z @ 0x1801583C8 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180176044 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x1801A062C (-RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState.c)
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
  int *v48; // rax
  int v49; // r9d
  void **v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rax
  int *v53; // rax
  int v54; // r9d
  void **v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // r10
  _QWORD *v62; // rax
  const WCHAR *v63; // rcx
  const WCHAR *v64; // rdx
  const WCHAR *v65; // rcx
  __int64 v66; // rdx
  const char *v67; // r9
  __int64 v68; // rax
  int v69; // eax
  unsigned int v70; // ebx
  void **v71; // rax
  char **v72; // rax
  int v73; // eax
  unsigned int v74; // ebx
  _QWORD *v75; // rax
  __int64 v76; // rax
  _QWORD *v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rax
  __int64 v80; // rax
  _QWORD *FileW; // rbx
  __int64 v82; // rdx
  wil::details *v83; // rcx
  __int64 v84; // r8
  const char *v85; // r9
  unsigned int LastErrorFailHr; // ebx
  int CompressedFile; // eax
  unsigned int v88; // ebx
  void **v89; // rax
  char **v90; // rax
  LPCWSTR *v91; // rax
  int v92; // eax
  unsigned int v93; // ebx
  __m128i v94; // [rsp+40h] [rbp-588h] BYREF
  _QWORD *v95; // [rsp+50h] [rbp-578h] BYREF
  int v96; // [rsp+58h] [rbp-570h]
  __m128i v97; // [rsp+60h] [rbp-568h] BYREF
  __int64 v98; // [rsp+70h] [rbp-558h]
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp-550h] BYREF
  __int64 v100; // [rsp+80h] [rbp-548h] BYREF
  __int64 v101; // [rsp+88h] [rbp-540h]
  __m128i v102; // [rsp+90h] [rbp-538h] BYREF
  void *v103[2]; // [rsp+B0h] [rbp-518h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-508h]
  LPCWSTR lpFileName[2]; // [rsp+D0h] [rbp-4F8h] BYREF
  __m128i v106; // [rsp+E0h] [rbp-4E8h]
  char *v107[2]; // [rsp+F0h] [rbp-4D8h] BYREF
  __m128i v108; // [rsp+100h] [rbp-4C8h]
  char *v109[2]; // [rsp+110h] [rbp-4B8h] BYREF
  __m128i v110; // [rsp+120h] [rbp-4A8h]
  _QWORD Src[4]; // [rsp+130h] [rbp-498h] BYREF
  _QWORD v112[4]; // [rsp+150h] [rbp-478h] BYREF
  _BYTE v113[984]; // [rsp+170h] [rbp-458h] BYREF
  _OWORD v114[3]; // [rsp+548h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+0h]

  try
  {
    v5 = a4;
    v6 = (__int64)a3;
    v98 = a2;
    v7 = (unsigned __int64)a1;
    v95 = a1;
    if ( *(_DWORD *)&CallbackContext > 5u
      && (qword_180378218 & 0x200) != 0
      && (qword_180378220 & 0x200) == qword_180378220 )
    {
      v44 = (__int64)a3;
      if ( (unsigned __int64)a3[3] >= 8 )
        v44 = *a3;
      v100 = v44;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (int)&CallbackContext,
        (int)&dword_180321965,
        (__int64)a3,
        a4,
        (const wchar_t **)&v100);
    }
    LOBYTE(v96) = 0;
    v100 = std::wstring::rfind(v6, 92LL, -1LL);
    v9 = std::wstring::rfind(v6, 46LL, v8);
    v13 = v9;
    if ( v11 == v12 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6A7,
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
          v94.m128i_i64[0] = v17;
          v94.m128i_i64[1] = v16;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v103[0]) = 0;
          v18 = std::wstring::rfind(v6, v10, v9 - 1);
          if ( v18 == v21 || v13 - v18 < 2 )
          {
LABEL_9:
            if ( v5 )
            {
              if ( v5 != 1 )
              {
LABEL_11:
                std::wstring::_Tidy_deallocate((__int64)v103);
                return 0LL;
              }
              std::wstring_view::substr(&v94, &v102, v19 + 1, v13 - v19 - 1);
              v106 = _mm_load_si128((const __m128i *)&_xmm);
              LOBYTE(lpFileName[0]) = 0;
              v97 = *(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_diffBaseFileExtension;
              v94 = v102;
              v75 = std::wstring::wstring(v112, (__m128i *)&off_1802D8690);
              v76 = std::operator+<wchar_t>(&v102, v75, L"\\");
              v77 = Microsoft::Diagnostics::operator+(Src, v76, &v94);
              Microsoft::Diagnostics::operator+(v109, (__int64)v77, &v97);
              std::wstring::_Tidy_deallocate((__int64)Src);
              std::wstring::_Tidy_deallocate((__int64)&v102);
              std::wstring::_Tidy_deallocate((__int64)v112);
              Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v109, 1);
              v108 = _mm_load_si128((const __m128i *)&_xmm);
              LOBYTE(v107[0]) = 0;
              Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v6, 1);
              v79 = *(_QWORD *)(v6 + 16);
              if ( *(_QWORD *)(v6 + 24) >= 8uLL )
                v6 = *(_QWORD *)v6;
              v94.m128i_i64[0] = v6;
              v94.m128i_i64[1] = v79;
              Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
                (__int64)&v94,
                v78,
                0xFFFFFFFF,
                (__int64)v107);
              v80 = std::wstring::wstring((__int64)v112, (__int64)v109);
              if ( *(_QWORD *)(v80 + 24) >= 8uLL )
                v80 = *(_QWORD *)v80;
              FileW = CreateFileW((LPCWSTR)v80, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
              v95 = FileW;
              std::wstring::_Tidy_deallocate((__int64)v112);
              if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
              {
                LastErrorFailHr = wil::details::GetLastErrorFailHr(v83, v82, v84, v85);
                wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v95);
                std::string::_Tidy_deallocate(v107);
                std::wstring::_Tidy_deallocate((__int64)v109);
                std::string::_Tidy_deallocate((char **)lpFileName);
                std::wstring::_Tidy_deallocate((__int64)v103);
                return LastErrorFailHr;
              }
              CompressedFile = Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile(FileW);
              v88 = CompressedFile;
              if ( CompressedFile < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x731,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                  (const char *)(unsigned int)CompressedFile);
                wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v95);
                std::string::_Tidy_deallocate(v107);
                std::wstring::_Tidy_deallocate((__int64)v109);
                std::string::_Tidy_deallocate((char **)lpFileName);
                std::wstring::_Tidy_deallocate((__int64)v103);
                return v88;
              }
              v89 = v103;
              if ( si128.m128i_i64[1] >= 8uLL )
                v89 = (void **)v103[0];
              v94.m128i_i64[0] = (__int64)v89;
              v94.m128i_i64[1] = si128.m128i_i64[0];
              v102 = v94;
              v90 = v107;
              if ( v108.m128i_i64[1] >= 0x10uLL )
                v90 = (char **)v107[0];
              v94.m128i_i64[0] = (__int64)v90;
              v94.m128i_i64[1] = v108.m128i_i64[0];
              v97 = v94;
              v91 = lpFileName;
              if ( v106.m128i_i64[1] >= 0x10uLL )
                v91 = (LPCWSTR *)lpFileName[0];
              v94.m128i_i64[0] = (__int64)v91;
              v94.m128i_i64[1] = v106.m128i_i64[0];
              v92 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
                      v7,
                      v98,
                      (unsigned int)&v94,
                      (unsigned int)&v97,
                      v96,
                      (__int64)&v102);
              v93 = v92;
              if ( v92 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x733,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                  (const char *)(unsigned int)v92);
                wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v95);
                std::string::_Tidy_deallocate(v107);
                std::wstring::_Tidy_deallocate((__int64)v109);
                std::string::_Tidy_deallocate((char **)lpFileName);
                std::wstring::_Tidy_deallocate((__int64)v103);
                return v93;
              }
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v95);
              std::string::_Tidy_deallocate(v107);
              std::wstring::_Tidy_deallocate((__int64)v109);
              v34 = (char **)lpFileName;
            }
            else
            {
              v108 = _mm_load_si128((const __m128i *)&_xmm);
              LOBYTE(v107[0]) = 0;
              Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v6, 1);
              v25 = *(_QWORD *)(v6 + 16);
              v26 = v6;
              if ( *(_QWORD *)(v6 + 24) >= 8uLL )
                v26 = *(_QWORD *)v6;
              v102.m128i_i64[0] = v26;
              v102.m128i_i64[1] = v25;
              v94 = v102;
              StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
                                 (__int64)&v94,
                                 v24,
                                 0xFFFFFFFF,
                                 (__int64)v107);
              LODWORD(v95) = StringFromFile;
              if ( StringFromFile < 0 )
              {
                if ( a5 == 1 && StringFromFile == -2147024894 )
                {
                  std::string::_Tidy_deallocate(v107);
                  std::wstring::_Tidy_deallocate((__int64)v103);
                  return 0LL;
                }
                v102.m128i_i64[0] = (__int64)L"SettingsManager_RevertToPreviousSettingsBecauseFailedParse";
                v102.m128i_i64[1] = 58LL;
                v94 = v102;
                Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                  (__int64)v113,
                  (__int64)&v94,
                  0x1000000LL,
                  0x200000000000LL,
                  0,
                  0,
                  0);
                v102.m128i_i64[0] = (__int64)L"ErrorCode";
                v102.m128i_i64[1] = 9LL;
                v94 = v102;
                Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v113, v114, &v94, (char *)&v95);
                v94 = 0LL;
                v53 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                               &v95,
                               &v94);
                Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (Microsoft::Diagnostics::IAsimovEvent *)v113,
                  *v53);
                v55 = v103;
                if ( si128.m128i_i64[1] >= 8uLL )
                  v55 = (void **)v103[0];
                v102.m128i_i64[0] = (__int64)v55;
                v102.m128i_i64[1] = si128.m128i_i64[0];
                v94 = v102;
                v56 = *(_QWORD *)(v6 + 16);
                v57 = v6;
                if ( *(_QWORD *)(v6 + 24) >= 8uLL )
                  v57 = *(_QWORD *)v6;
                v102.m128i_i64[0] = v57;
                v102.m128i_i64[1] = v56;
                v32 = v96;
                LOBYTE(v54) = v96;
                v33 = Microsoft::Diagnostics::SettingsManager::RetryParseWithBackupSettings(
                        v7,
                        v98,
                        (unsigned int)&v102,
                        v54,
                        (__int64)&v94);
                Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v113);
                v29 = &qword_18037E8A8;
              }
              else
              {
                v28 = v103;
                if ( si128.m128i_i64[1] >= 8uLL )
                  v28 = (void **)v103[0];
                v102.m128i_i64[0] = (__int64)v28;
                v102.m128i_i64[1] = si128.m128i_i64[0];
                v94 = v102;
                v29 = &qword_18037E8A8;
                v30 = &qword_18037E8A8;
                if ( (unsigned __int64)qword_18037E8C0 >= 0x10 )
                  v30 = (__int64 *)qword_18037E8A8;
                v102.m128i_i64[0] = (__int64)v30;
                v102.m128i_i64[1] = qword_18037E8B8;
                v97 = v102;
                v31 = v107;
                if ( v108.m128i_i64[1] >= 0x10uLL )
                  v31 = (char **)v107[0];
                v102.m128i_i64[0] = (__int64)v31;
                v102.m128i_i64[1] = v108.m128i_i64[0];
                v32 = v96;
                v33 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
                        v7,
                        v98,
                        (unsigned int)&v102,
                        (unsigned int)&v97,
                        v96,
                        (__int64)&v94);
                LODWORD(v95) = v33;
                if ( v33 < 0 )
                {
                  v102.m128i_i64[0] = (__int64)L"SettingsManager_RevertToPreviousSettingsBecauseFailedParse";
                  v102.m128i_i64[1] = 58LL;
                  v94 = v102;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                    (__int64)v113,
                    (__int64)&v94,
                    0x1000000LL,
                    0x200000000000LL,
                    0,
                    0,
                    0);
                  v102.m128i_i64[0] = (__int64)L"ErrorCode";
                  v102.m128i_i64[1] = 9LL;
                  v94 = v102;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v113, v114, &v94, (char *)&v95);
                  v94 = 0LL;
                  v48 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                                 &v95,
                                 &v94);
                  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                    (Microsoft::Diagnostics::IAsimovEvent *)v113,
                    *v48);
                  v50 = v103;
                  if ( si128.m128i_i64[1] >= 8uLL )
                    v50 = (void **)v103[0];
                  v102.m128i_i64[0] = (__int64)v50;
                  v102.m128i_i64[1] = si128.m128i_i64[0];
                  v94 = v102;
                  v51 = *(_QWORD *)(v6 + 16);
                  v52 = v6;
                  if ( *(_QWORD *)(v6 + 24) >= 8uLL )
                    v52 = *(_QWORD *)v6;
                  v102.m128i_i64[0] = v52;
                  v102.m128i_i64[1] = v51;
                  LOBYTE(v49) = v32;
                  v33 = Microsoft::Diagnostics::SettingsManager::RetryParseWithBackupSettings(
                          v7,
                          v98,
                          (unsigned int)&v102,
                          v49,
                          (__int64)&v94);
                  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v113);
                }
              }
              if ( v33 < 0 )
              {
                v58 = *(_QWORD *)(v6 + 16);
                v59 = v6;
                if ( *(_QWORD *)(v6 + 24) >= 8uLL )
                  v59 = *(_QWORD *)v6;
                v102.m128i_i64[0] = v59;
                v102.m128i_i64[1] = v58;
                v60 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v59, v58, -1LL, 92LL);
                if ( v60 != v61 )
                {
                  v102 = *(__m128i *)std::wstring_view::substr(&v102, &v97, v60 + 1, v61);
                  std::wstring::wstring(v109, L"\\");
                  v94 = *(__m128i *)&off_1802D8700;
                  v62 = Microsoft::Diagnostics::operator+(Src, (__int64)&v94, v109);
                  Microsoft::Diagnostics::operator+(lpFileName, (__int64)v62, &v102);
                  std::wstring::_Tidy_deallocate((__int64)Src);
                  std::wstring::_Tidy_deallocate((__int64)v109);
                  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1);
                  v63 = (const WCHAR *)lpFileName;
                  if ( v106.m128i_i64[1] >= 8uLL )
                    v63 = lpFileName[0];
                  if ( GetFileAttributesW(v63) != -1 )
                  {
                    v64 = (const WCHAR *)v6;
                    if ( *(_QWORD *)(v6 + 24) >= 8uLL )
                      v64 = *(const WCHAR **)v6;
                    v65 = (const WCHAR *)lpFileName;
                    if ( v106.m128i_i64[1] >= 8uLL )
                      v65 = lpFileName[0];
                    if ( !CopyFileW(v65, v64, 0) )
                      wil::details::in1diag3::_Log_GetLastError(
                        retaddr,
                        (void *)0x711,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                        v67);
                    v110 = _mm_load_si128((const __m128i *)&_xmm);
                    LOBYTE(v109[0]) = 0;
                    v68 = *(_QWORD *)(v6 + 16);
                    if ( *(_QWORD *)(v6 + 24) >= 8uLL )
                      v6 = *(_QWORD *)v6;
                    v102.m128i_i64[0] = v6;
                    v102.m128i_i64[1] = v68;
                    v94 = v102;
                    v69 = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
                            (__int64)&v94,
                            v66,
                            0xFFFFFFFF,
                            (__int64)v109);
                    v70 = v69;
                    if ( v69 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x715,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                        (const char *)(unsigned int)v69);
                      std::string::_Tidy_deallocate(v109);
                      std::wstring::_Tidy_deallocate((__int64)lpFileName);
                      std::string::_Tidy_deallocate(v107);
                      std::wstring::_Tidy_deallocate((__int64)v103);
                      return v70;
                    }
                    v71 = v103;
                    if ( si128.m128i_i64[1] >= 8uLL )
                      v71 = (void **)v103[0];
                    v102.m128i_i64[0] = (__int64)v71;
                    v102.m128i_i64[1] = si128.m128i_i64[0];
                    v94 = v102;
                    if ( (unsigned __int64)qword_18037E8C0 >= 0x10 )
                      v29 = (__int64 *)qword_18037E8A8;
                    v102.m128i_i64[0] = (__int64)v29;
                    v102.m128i_i64[1] = qword_18037E8B8;
                    v97 = v102;
                    v72 = v109;
                    if ( v110.m128i_i64[1] >= 0x10uLL )
                      v72 = (char **)v109[0];
                    v102.m128i_i64[0] = (__int64)v72;
                    v102.m128i_i64[1] = v110.m128i_i64[0];
                    v73 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
                            v7,
                            v98,
                            (unsigned int)&v102,
                            (unsigned int)&v97,
                            v32,
                            (__int64)&v94);
                    v74 = v73;
                    if ( v73 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x716,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                        (const char *)(unsigned int)v73);
                      std::string::_Tidy_deallocate(v109);
                      std::wstring::_Tidy_deallocate((__int64)lpFileName);
                      std::string::_Tidy_deallocate(v107);
                      std::wstring::_Tidy_deallocate((__int64)v103);
                      return v74;
                    }
                    std::string::_Tidy_deallocate(v109);
                  }
                  std::wstring::_Tidy_deallocate((__int64)lpFileName);
                }
              }
              v34 = v107;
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
            v101 = v20 + 2 * v36;
            v37 = v13 - v18 - 1;
            v38 = v18 + 1;
            if ( v16 >= v38 )
            {
              v39 = v16 - v38;
              if ( v39 >= v37 )
                v39 = v37;
              v97.m128i_i64[0] = v20 + 2 * v38;
              v97.m128i_i64[1] = v39;
              v102 = *(__m128i *)&off_1802D06E8;
              v40 = v7;
              if ( v7 > 9 )
                v40 = 9LL;
              if ( (unsigned int)_o__wcsnicmp(v20 + 2 * v36, L"telemetry", v40) || (_DWORD)v7 != v102.m128i_i32[2] )
                goto LABEL_35;
              std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v102, v95 + 29);
              std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
                v95 + 7,
                &SystemTimeAsFileTime,
                &v97);
              v45 = SystemTimeAsFileTime;
              if ( SystemTimeAsFileTime != v95[7] )
              {
                GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                if ( *(_QWORD *)(*(_QWORD *)&v45 + 64LL) )
                {
                  v46 = *(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)(*(_QWORD *)&v45 + 64LL);
                  if ( v46 > 600000000 * (unsigned __int64)*((unsigned int *)v95 + 128) )
                  {
                    v97.m128i_i64[1] = v39;
                    v94 = *(__m128i *)&off_1802D06E8;
                    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint(
                      (_DWORD)v95,
                      (unsigned int)&v94,
                      (unsigned int)&v97,
                      0,
                      3);
                    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v102);
                    std::wstring::_Tidy_deallocate((__int64)v103);
                    return 0LL;
                  }
                  v47 = (unsigned __int8)v96;
                  if ( v46 > 600000000 * (unsigned __int64)*((unsigned int *)v95 + 129) )
                    v47 = 1;
                  v96 = v47;
                }
              }
LABEL_64:
              std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v102);
LABEL_35:
              v102 = *(__m128i *)&off_1802CE440;
              v41 = v7;
              if ( v7 > 9 )
                v41 = 9LL;
              v42 = _o__wcsnicmp(v101, L"telemetry", v41);
              if ( v42 )
                v43 = v42;
              else
                v43 = v7 - v102.m128i_i32[2];
              if ( !v43 )
                std::wstring::assign<std::wstring_view,void>(v103, &v97);
              LODWORD(v7) = (_DWORD)v95;
              v19 = v100;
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
          (void *)0x6A9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)0x80070057LL);
        goto LABEL_62;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v14,
      (void *)0x6A8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)0x80070057LL);
    goto LABEL_61;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x738,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v22);
  }
  return result;
}
