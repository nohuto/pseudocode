/*
 * XREFs of ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2AEAVAutoDeleteFile@@@Z @ 0x1800EEE44
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x1800B4C50 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x1800AB440 (-Close@AutoDeleteFile@@QEAAXXZ.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800EC0EC (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::PersistDownload(
        char a1,
        __int16 a2,
        __m128i *a3,
        __m128i *a4,
        HANDLE *a5)
{
  const char *v10; // r9
  unsigned int LastError; // ebx
  __int64 v12; // rdx
  __m128i v13; // xmm1
  __m128i v14; // xmm1
  const WCHAR *v15; // rdx
  const WCHAR *v16; // rcx
  __m128i v17; // xmm1
  const WCHAR *v18; // rdx
  const WCHAR *v19; // rcx
  BOOL v20; // ebx
  const char *v21; // r9
  LARGE_INTEGER FileSize; // [rsp+28h] [rbp-51h] BYREF
  __int64 v23; // [rsp+30h] [rbp-49h]
  LPCWSTR lpExistingFileName[2]; // [rsp+38h] [rbp-41h] BYREF
  __m128i si128; // [rsp+48h] [rbp-31h]
  LPCWSTR lpNewFileName[2]; // [rsp+58h] [rbp-21h] BYREF
  __m128i v27; // [rsp+68h] [rbp-11h]
  LPCWSTR v28[2]; // [rsp+78h] [rbp-1h] BYREF
  __m128i v29; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]

  v23 = -2LL;
  *(__m128i *)lpNewFileName = *a3;
  *(__m128i *)lpExistingFileName = *a4;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(lpExistingFileName, lpNewFileName) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             27LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
             (const char *)0x57);
  if ( !GetFileSizeEx(a5[1], &FileSize) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x20,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
             v10);
  if ( FileSize.HighPart )
  {
    LastError = -2147024673;
    v12 = 34LL;
    goto LABEL_26;
  }
  if ( !FileSize.LowPart )
  {
    LastError = -2147023286;
    v12 = 33LL;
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
    *(__m128i *)lpExistingFileName = *a3;
    LastError = Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml(
                  (__m128i *)lpExistingFileName,
                  a5[1],
                  FileSize.LowPart);
    if ( (LastError & 0x80000000) != 0 )
    {
      v12 = 39LL;
      goto LABEL_26;
    }
    return 0LL;
  }
  *(_BYTE *)a5 = 1;
  AutoDeleteFile::Close((AutoDeleteFile *)a5);
  v13 = *a3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpExistingFileName[0]) = 0;
  std::wstring::assign((char *)lpExistingFileName, (const void *)v13.m128i_i64[0], _mm_srli_si128(v13, 8).m128i_u64[0]);
  v14 = *a3;
  v27 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpNewFileName[0]) = 0;
  std::wstring::assign((char *)lpNewFileName, (const void *)v14.m128i_i64[0], _mm_srli_si128(v14, 8).m128i_u64[0]);
  if ( a2 == 1 )
  {
    std::wstring::append(
      (void **)lpNewFileName,
      Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension,
      3uLL);
    v15 = (const WCHAR *)lpNewFileName;
    if ( v27.m128i_i64[1] >= 8uLL )
      v15 = lpNewFileName[0];
    v16 = (const WCHAR *)lpExistingFileName;
    if ( si128.m128i_i64[1] >= 8uLL )
      v16 = lpExistingFileName[0];
    MoveFileExW(v16, v15, 0);
  }
  v17 = *a4;
  v29 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v28[0]) = 0;
  std::wstring::assign((char *)v28, (const void *)v17.m128i_i64[0], _mm_srli_si128(v17, 8).m128i_u64[0]);
  v18 = (const WCHAR *)lpExistingFileName;
  if ( si128.m128i_i64[1] >= 8uLL )
    v18 = lpExistingFileName[0];
  v19 = (const WCHAR *)v28;
  if ( v29.m128i_i64[1] >= 8uLL )
    v19 = v28[0];
  v20 = MoveFileExW(v19, v18, 1u);
  std::wstring::_Tidy_deallocate((__int64)v28);
  if ( v20 )
  {
    std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
    std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
    return 0LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x39,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                v21);
  std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
  std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
  return LastError;
}
