/*
 * XREFs of ?RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x1800AE440
 * Callers:
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x1800A6BD0 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18004ACE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180087CB8 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@1_NV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800A8B6C (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::RetryParseWithBackupSettings(
        __int64 a1,
        __int64 a2,
        const void **a3,
        char a4,
        __int128 *a5)
{
  const WCHAR *v9; // rcx
  __int64 v10; // rdx
  const char *v11; // r9
  unsigned int LastError; // ebx
  const char *v13; // r9
  __int64 result; // rax
  int StringFromFile; // eax
  unsigned int v16; // ebx
  __int64 *v17; // rax
  _QWORD *v18; // rax
  unsigned int v19; // ebx
  __int128 v20; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-A0h]
  __int128 v22; // [rsp+50h] [rbp-98h] BYREF
  __int128 v23; // [rsp+60h] [rbp-88h] BYREF
  _QWORD v24[2]; // [rsp+70h] [rbp-78h] BYREF
  __m128i si128; // [rsp+80h] [rbp-68h]
  LPCWSTR lpExistingFileName[4]; // [rsp+90h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v21 = -2LL;
  try
  {
    std::wstring::wstring((__int64)lpExistingFileName, a3);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpExistingFileName, 1);
    std::wstring::append(
      (void **)lpExistingFileName,
      Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension,
      _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension, 8).m128i_u64[0]);
    v9 = (const WCHAR *)lpExistingFileName;
    if ( lpExistingFileName[3] >= (LPCWSTR)8 )
      v9 = lpExistingFileName[0];
    if ( MoveFileExW(v9, (LPCWSTR)*a3, 1u) )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOBYTE(v24[0]) = 0;
      v20 = *(_OWORD *)a3;
      StringFromFile = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(
                         (const void **)&v20,
                         v10,
                         0xFFFFFFFF,
                         (__int64)v24);
      v16 = StringFromFile;
      if ( StringFromFile >= 0 )
      {
        v22 = *a5;
        v17 = &qword_1803852E0;
        if ( (unsigned __int64)qword_1803852F8 >= 0x10 )
          v17 = (__int64 *)qword_1803852E0;
        *(_QWORD *)&v20 = v17;
        *((_QWORD *)&v20 + 1) = qword_1803852F0;
        v23 = v20;
        v18 = v24;
        if ( si128.m128i_i64[1] >= 0x10uLL )
          v18 = (_QWORD *)v24[0];
        *(_QWORD *)&v20 = v18;
        *((_QWORD *)&v20 + 1) = si128.m128i_i64[0];
        v19 = Microsoft::Diagnostics::SettingsManager::ParseSettings(a1, a2, (__int64 *)&v20, (__int64 *)&v23, a4, &v22);
        std::string::_Tidy_deallocate((__int64)v24);
        std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
        result = v19;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x720,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)StringFromFile);
        std::string::_Tidy_deallocate((__int64)v24);
        std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
        result = v16;
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x71C,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                    v11);
      std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
      result = LastError;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x724,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v13);
  }
  return result;
}
