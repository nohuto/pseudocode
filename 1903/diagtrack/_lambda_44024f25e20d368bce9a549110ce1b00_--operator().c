/*
 * XREFs of _lambda_44024f25e20d368bce9a549110ce1b00_::operator() @ 0x180016110
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_44024f25e20d368bce9a549110ce1b00__bool_AutoFindFile_const_&_::_Do_call @ 0x180016360 (std--_Func_impl_no_alloc__lambda_44024f25e20d368bce9a549110ce1b00__bool_AutoFindFil_ea_180016360.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800033F0 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180037CE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005512C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005512C.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008094C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x180094078 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x18009D240 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800AB55C (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_44024f25e20d368bce9a549110ce1b00_::operator()(__int64 **a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 FullFilePath; // rdx
  __int64 v6; // rax
  bool v7; // bl
  unsigned __int16 v8; // bx
  __int64 FilenameNoExt; // rax
  const WCHAR *v10; // rcx
  int SettingsFromFile; // eax
  __int128 v13; // [rsp+48h] [rbp-49h] BYREF
  __int128 v14; // [rsp+58h] [rbp-39h] BYREF
  LPCWSTR pszPath[4]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v16[32]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v17[32]; // [rsp+A8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v4 = **a1;
  if ( v4 )
  {
    FullFilePath = AutoFindFile::getFullFilePath(a2, pszPath);
    std::vector<std::wstring>::emplace_back<std::wstring>(v4, FullFilePath);
    std::wstring::~wstring((__int64)pszPath);
  }
  v6 = AutoFindFile::getFullFilePath(a2, v17);
  v13 = *(_OWORD *)std::wstring::operator std::wstring_view(v6, v16);
  v14 = *(_OWORD *)std::wstring::operator std::wstring_view(a1[1], pszPath);
  v7 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v14, &v13) != 0;
  std::wstring::~wstring((__int64)v17);
  if ( v7 )
  {
    v8 = 0;
    FilenameNoExt = AutoFindFile::getFilenameNoExt(a2, v17);
    std::operator+<wchar_t>(pszPath, FilenameNoExt, L".diffbase");
    std::wstring::~wstring((__int64)v17);
    v10 = (const WCHAR *)pszPath;
    if ( pszPath[3] >= (LPCWSTR)8 )
      v10 = pszPath[0];
    if ( PathFileExistsW(v10) )
      v8 = 1;
    AutoFindFile::getFullFilePath(a2, v16);
    SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(a1[2], a1[3], v16, v8, 0);
    if ( SettingsFromFile < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1440LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)SettingsFromFile);
    std::wstring::~wstring((__int64)v16);
    std::wstring::~wstring((__int64)pszPath);
  }
  return 1;
}
