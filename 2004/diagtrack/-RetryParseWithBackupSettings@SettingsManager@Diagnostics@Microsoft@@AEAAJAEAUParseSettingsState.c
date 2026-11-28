/*
 * XREFs of ?RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019D030
 * Callers:
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x18009DE4C (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180019EF0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18001FAB4 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18004CAA0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@1_NV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18009EF24 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::RetryParseWithBackupSettings(
        unsigned __int64 a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        __int128 *a5)
{
  const WCHAR *v9; // rcx
  __int64 v10; // rdx
  const char *v11; // r9
  unsigned int LastError; // ebx
  int StringFromFile; // eax
  unsigned int v15; // ebx
  __int64 *v16; // rax
  char **v17; // rax
  unsigned int v18; // ebx
  __m128i v19; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v20; // [rsp+50h] [rbp-98h] BYREF
  __m128i v21; // [rsp+60h] [rbp-88h] BYREF
  char *v22[2]; // [rsp+70h] [rbp-78h] BYREF
  __m128i si128; // [rsp+80h] [rbp-68h]
  LPCWSTR lpExistingFileName[4]; // [rsp+90h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  std::wstring::wstring(lpExistingFileName, a3);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpExistingFileName, 1);
  std::wstring::append(
    (char **)lpExistingFileName,
    Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension, 8).m128i_u64[0]);
  v9 = (const WCHAR *)lpExistingFileName;
  if ( lpExistingFileName[3] >= (LPCWSTR)8 )
    v9 = lpExistingFileName[0];
  if ( MoveFileExW(v9, (LPCWSTR)a3->m128i_i64[0], 1u) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v22[0]) = 0;
    v19 = *a3;
    StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
                       (__int64)&v19,
                       v10,
                       0xFFFFFFFF,
                       (__int64)v22);
    v15 = StringFromFile;
    if ( StringFromFile >= 0 )
    {
      v20 = *a5;
      v16 = &qword_1803809A8;
      if ( (unsigned __int64)qword_1803809C0 >= 0x10 )
        v16 = (__int64 *)qword_1803809A8;
      v19.m128i_i64[0] = (__int64)v16;
      v19.m128i_i64[1] = qword_1803809B8;
      v21 = v19;
      v17 = v22;
      if ( si128.m128i_i64[1] >= 0x10uLL )
        v17 = (char **)v22[0];
      v19.m128i_i64[0] = (__int64)v17;
      v19.m128i_i64[1] = si128.m128i_i64[0];
      v18 = Microsoft::Diagnostics::SettingsManager::ParseSettings(a1, a2, v19.m128i_i64, v21.m128i_i64, a4, &v20);
      std::string::_Tidy_deallocate(v22);
      std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
      return v18;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1880LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)StringFromFile);
      std::string::_Tidy_deallocate(v22);
      std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
      return v15;
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x754,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                  v11);
    std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
    return LastError;
  }
}
