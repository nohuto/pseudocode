/*
 * XREFs of _lambda_09e3fbba08a1f83d356826dfc7ced55a_::operator() @ 0x180019370
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_09e3fbba08a1f83d356826dfc7ced55a__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x180019B20 (std--_Func_impl_no_alloc__lambda_09e3fbba08a1f83d356826dfc7ced55a__bool_AutoFindFil_ea_180019B20.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456D8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800641FC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800641FC.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1800A7450 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileCloudState@123@@Z @ 0x1800B0294 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800BD604 (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_09e3fbba08a1f83d356826dfc7ced55a_::operator()(__int64 a1, __int64 a2)
{
  __int64 FullFilePath; // rdx
  __int64 v5; // rax
  bool v6; // bl
  unsigned __int16 v7; // bx
  __int64 FilenameNoExt; // rax
  const WCHAR *v9; // rcx
  int SettingsFromFile; // eax
  __int128 v12; // [rsp+48h] [rbp-49h] BYREF
  __int128 v13; // [rsp+58h] [rbp-39h] BYREF
  LPCWSTR pszPath[4]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v15[32]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v16[32]; // [rsp+A8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  if ( **(_QWORD **)a1 )
  {
    FullFilePath = AutoFindFile::getFullFilePath(a2, pszPath);
    std::vector<std::wstring>::emplace_back<std::wstring>(**(_QWORD **)a1, FullFilePath);
    std::wstring::~wstring((__int64)pszPath);
  }
  v5 = AutoFindFile::getFullFilePath(a2, v16);
  v12 = *(_OWORD *)std::wstring::operator std::wstring_view(v5, v15);
  v13 = *(_OWORD *)std::wstring::operator std::wstring_view(*(_QWORD *)(a1 + 8), pszPath);
  v6 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v13, &v12) != 0;
  std::wstring::~wstring((__int64)v16);
  if ( v6 )
  {
    v7 = 0;
    FilenameNoExt = AutoFindFile::getFilenameNoExt(a2, v16);
    std::operator+<wchar_t>(pszPath, FilenameNoExt, L".diffbase");
    std::wstring::~wstring((__int64)v16);
    v9 = (const WCHAR *)pszPath;
    if ( pszPath[3] >= (LPCWSTR)8 )
      v9 = pszPath[0];
    if ( PathFileExistsW(v9) )
      v7 = 1;
    AutoFindFile::getFullFilePath(a2, v15);
    SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(
                         *(_QWORD *)(a1 + 16),
                         *(_QWORD *)(a1 + 24),
                         v15,
                         v7,
                         0);
    if ( SettingsFromFile < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1324LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)SettingsFromFile);
    std::wstring::~wstring((__int64)v15);
    std::wstring::~wstring((__int64)pszPath);
  }
  return 1;
}
