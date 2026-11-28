/*
 * XREFs of ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2AEAVAutoDeleteFile@@@Z @ 0x1800EA838
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180017BBC (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18004ACE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x1800A3268 (-Close@AutoDeleteFile@@QEAAXXZ.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800E7200 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::PersistDownload(
        char a1,
        __int16 a2,
        const void **a3,
        const void **a4,
        HANDLE *a5)
{
  const char *v10; // r9
  unsigned int LastError; // ebx
  __int64 v12; // rdx
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rcx
  __int64 v15; // rax
  const WCHAR *v16; // rdx
  BOOL v17; // ebx
  const char *v18; // r9
  LARGE_INTEGER FileSize; // [rsp+28h] [rbp-51h] BYREF
  __int64 v20; // [rsp+30h] [rbp-49h]
  LPCWSTR lpExistingFileName[3]; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int64 v22; // [rsp+50h] [rbp-29h]
  LPCWSTR lpNewFileName[3]; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int64 v24; // [rsp+70h] [rbp-9h]
  _BYTE v25[32]; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]

  v20 = -2LL;
  *(_OWORD *)lpNewFileName = *(_OWORD *)a3;
  *(_OWORD *)lpExistingFileName = *(_OWORD *)a4;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)lpExistingFileName, (__int64)lpNewFileName) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             28LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
             (const char *)0x57);
  if ( !GetFileSizeEx(a5[1], &FileSize) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x21,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
             v10);
  if ( FileSize.HighPart )
  {
    LastError = -2147024673;
    v12 = 35LL;
    goto LABEL_26;
  }
  if ( !FileSize.LowPart )
  {
    LastError = -2147023286;
    v12 = 34LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
      (const char *)LastError);
    return LastError;
  }
  if ( a1 )
  {
    *(_OWORD *)lpExistingFileName = *(_OWORD *)a3;
    LastError = Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml(
                  (const void **)lpExistingFileName,
                  a5[1],
                  FileSize.LowPart);
    if ( (LastError & 0x80000000) != 0 )
    {
      v12 = 40LL;
      goto LABEL_26;
    }
    return 0LL;
  }
  *(_BYTE *)a5 = 1;
  AutoDeleteFile::Close((AutoDeleteFile *)a5);
  std::wstring::wstring((__int64)lpExistingFileName, a3);
  std::wstring::wstring((__int64)lpNewFileName, a3);
  if ( a2 == 1 )
  {
    std::wstring::append(
      (void **)lpNewFileName,
      Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension,
      _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension, 8).m128i_u64[0]);
    v13 = (const WCHAR *)lpNewFileName;
    if ( v24 >= 8 )
      v13 = lpNewFileName[0];
    v14 = (const WCHAR *)lpExistingFileName;
    if ( v22 >= 8 )
      v14 = lpExistingFileName[0];
    MoveFileExW(v14, v13, 1u);
  }
  v15 = std::wstring::wstring((__int64)v25, a4);
  v16 = (const WCHAR *)lpExistingFileName;
  if ( v22 >= 8 )
    v16 = lpExistingFileName[0];
  if ( *(_QWORD *)(v15 + 24) >= 8uLL )
    v15 = *(_QWORD *)v15;
  v17 = MoveFileExW((LPCWSTR)v15, v16, 1u);
  std::wstring::_Tidy_deallocate((__int64)v25);
  if ( v17 )
  {
    std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
    std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
    return 0LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x3B,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                v18);
  std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
  std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
  return LastError;
}
