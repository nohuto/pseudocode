/*
 * XREFs of _lambda_f7167e9ade0299353c43647b132f5b80_::operator() @ 0x18000FC14
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_f7167e9ade0299353c43647b132f5b80__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18000FED0 (std--_Func_impl_no_alloc__lambda_f7167e9ade0299353c43647b132f5b80__bool_AutoFindFil_ea_18000FED0.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x180034580 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180037DD4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180038D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileCloudState@123@@Z @ 0x180095258 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A0328 (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_f7167e9ade0299353c43647b132f5b80_::operator()(__int64 a1, __int64 a2)
{
  __int64 FullFilePath; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  bool v7; // bl
  unsigned __int16 v8; // bx
  __int64 FilenameNoExt; // rax
  const WCHAR *v10; // rcx
  int SettingsFromFile; // eax
  unsigned __int64 v13[4]; // [rsp+40h] [rbp-21h] BYREF
  LPCWSTR pszPath[4]; // [rsp+60h] [rbp-1h] BYREF
  unsigned __int64 v15[4]; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  if ( **(_QWORD **)a1 )
  {
    FullFilePath = AutoFindFile::getFullFilePath(a2, v13);
    std::vector<std::wstring>::emplace_back<std::wstring>(**(_QWORD **)a1, FullFilePath);
    std::wstring::~wstring(v13);
  }
  v5 = (_QWORD *)AutoFindFile::getFullFilePath(a2, v13);
  v6 = *(_QWORD **)(a1 + 8);
  if ( v5[3] >= 8uLL )
    v5 = (_QWORD *)*v5;
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  v7 = (unsigned int)_o__wcsicmp(v6, v5) != 0;
  std::wstring::~wstring(v13);
  if ( v7 )
  {
    v8 = 0;
    FilenameNoExt = AutoFindFile::getFilenameNoExt(a2, v15);
    std::operator+<unsigned short>(pszPath, FilenameNoExt, L".diffbase");
    std::wstring::~wstring(v15);
    v10 = (const WCHAR *)pszPath;
    if ( pszPath[3] >= (LPCWSTR)8 )
      v10 = pszPath[0];
    if ( PathFileExistsW(v10) )
      v8 = 1;
    AutoFindFile::getFullFilePath(a2, v13);
    SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(
                         *(_QWORD *)(a1 + 16),
                         *(_QWORD *)(a1 + 24),
                         v13,
                         v8,
                         0,
                         0);
    if ( SettingsFromFile < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1321LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)SettingsFromFile);
    std::wstring::~wstring(v13);
    std::wstring::~wstring((unsigned __int64 *)pszPath);
  }
  return 1;
}
