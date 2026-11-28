/*
 * XREFs of ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2AEAVAutoDeleteFile@@@Z @ 0x1800C6C20
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x180098978 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x180090E24 (-Close@AutoDeleteFile@@QEAAXXZ.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJPEBGPEAXK@Z @ 0x1800C3F70 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJPEBGPEAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::PersistDownload(
        char a1,
        __int16 a2,
        WCHAR *a3,
        _QWORD *a4,
        HANDLE *a5)
{
  WCHAR *v9; // rdx
  _QWORD *v10; // rcx
  const char *v12; // r9
  unsigned int LastError; // ebx
  __int64 v14; // rdx
  WCHAR *v15; // rax
  unsigned int v16; // edx
  __int64 *v17; // rdx
  const WCHAR *v18; // rdx
  const WCHAR *v19; // rcx
  const WCHAR *v20; // rax
  LPCWSTR v21; // rdx
  const char *v22; // r9
  LARGE_INTEGER FileSize; // [rsp+20h] [rbp-58h] BYREF
  __int64 v24; // [rsp+28h] [rbp-50h]
  LPCWSTR lpNewFileName[4]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v24 = -2LL;
  v9 = a3;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    v9 = *(WCHAR **)a3;
  v10 = a4;
  if ( a4[3] >= 8uLL )
    v10 = (_QWORD *)*a4;
  if ( !(unsigned int)_o__wcsicmp(v10, v9) )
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
             v12);
  if ( FileSize.HighPart )
  {
    LastError = -2147024673;
    v14 = 34LL;
    goto LABEL_28;
  }
  if ( !FileSize.LowPart )
  {
    LastError = -2147023286;
    v14 = 33LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
      (const char *)LastError);
    return LastError;
  }
  if ( a1 )
  {
    v15 = (WCHAR *)std::wstring::c_str(a3);
    LastError = Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml(v15, a5[1], v16);
    if ( (LastError & 0x80000000) != 0 )
    {
      v14 = 39LL;
      goto LABEL_28;
    }
    return 0LL;
  }
  *(_BYTE *)a5 = 1;
  AutoDeleteFile::Close((AutoDeleteFile *)a5);
  std::wstring::wstring((__int64)lpNewFileName, (__int64)a3);
  if ( a2 == 1 )
  {
    v17 = &Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension;
    if ( (unsigned __int64)qword_1802D5350 >= 8 )
      v17 = (__int64 *)Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension;
    std::wstring::append((const void **)lpNewFileName, v17, qword_1802D5348);
    v18 = (const WCHAR *)lpNewFileName;
    if ( lpNewFileName[3] >= (LPCWSTR)8 )
      v18 = lpNewFileName[0];
    v19 = a3;
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      v19 = *(const WCHAR **)a3;
    MoveFileExW(v19, v18, 0);
  }
  std::wstring::c_str(a3);
  v20 = (const WCHAR *)std::wstring::c_str(a4);
  if ( MoveFileExW(v20, v21, 1u) )
  {
    std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
    return 0LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x37,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                v22);
  std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
  return LastError;
}
