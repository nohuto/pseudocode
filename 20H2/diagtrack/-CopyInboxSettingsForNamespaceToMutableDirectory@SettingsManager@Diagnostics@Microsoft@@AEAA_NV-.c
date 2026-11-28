/*
 * XREFs of ?CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801909DC
 * Callers:
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18018FE6C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019094C (-CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002D560 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18002E130 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002E130.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801671D4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::SettingsManager::CopyInboxSettingsForNamespaceToMutableDirectory(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  const WCHAR *v7; // rcx
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rcx
  const char *v10; // r9
  char v11; // bl
  LPCWSTR lpFileName[3]; // [rsp+20h] [rbp-39h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-21h]
  LPCWSTR lpExistingFileName[4]; // [rsp+40h] [rbp-19h] BYREF
  char *v16[4]; // [rsp+60h] [rbp+7h] BYREF
  char *v17[4]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  std::wstring::wstring(v17, (__m128i *)&off_1802DB7A0);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v17, 1);
  std::wstring::wstring(v16, (__m128i *)&off_1802D3808);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v16, 1);
  std::operator+<wchar_t>(lpExistingFileName, v17, L"\\");
  std::wstring::append((char **)lpExistingFileName, *(void **)a2, *(_QWORD *)(a2 + 8));
  std::wstring::append((char **)lpExistingFileName, L".json", v3, v4);
  std::operator+<wchar_t>(lpFileName, v16, L"\\");
  std::wstring::append((char **)lpFileName, *(void **)a2, *(_QWORD *)(a2 + 8));
  std::wstring::append((char **)lpFileName, L".json", v5, v6);
  v7 = (const WCHAR *)lpFileName;
  if ( v14 >= 8 )
    v7 = lpFileName[0];
  if ( GetFileAttributesW(v7) == -1 )
  {
    v8 = (const WCHAR *)lpFileName;
    if ( v14 >= 8 )
      v8 = lpFileName[0];
    v9 = (const WCHAR *)lpExistingFileName;
    if ( lpExistingFileName[3] >= (LPCWSTR)8 )
      v9 = lpExistingFileName[0];
    v11 = 0;
    if ( CopyFileW(v9, v8, 1) )
      v11 = 1;
    else
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x113,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        v10);
  }
  else
  {
    v11 = 0;
  }
  std::wstring::_Tidy_deallocate((char **)lpFileName);
  std::wstring::_Tidy_deallocate((char **)lpExistingFileName);
  std::wstring::_Tidy_deallocate(v16);
  std::wstring::_Tidy_deallocate(v17);
  return v11;
}
