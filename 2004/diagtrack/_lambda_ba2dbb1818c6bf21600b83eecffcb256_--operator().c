/*
 * XREFs of _lambda_ba2dbb1818c6bf21600b83eecffcb256_::operator() @ 0x1801973E4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ba2dbb1818c6bf21600b83eecffcb256__bool_AutoFindFile_const_&_::_Do_call @ 0x18019DC10 (std--_Func_impl_no_alloc__lambda_ba2dbb1818c6bf21600b83eecffcb256__bool_AutoFindFil_ea_18019DC10.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18004AAC8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004AAC8.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008A68C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x18009DE4C (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1800AFB50 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800E3970 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18019E62C (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_ba2dbb1818c6bf21600b83eecffcb256_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  _OWORD *FullFilePath; // rax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  bool v10; // bl
  unsigned __int16 v11; // bx
  void *FilenameNoExt; // rax
  const WCHAR *v13; // rcx
  int SettingsFromFile; // eax
  __int64 v16[4]; // [rsp+30h] [rbp-29h] BYREF
  LPCWSTR pszPath[3]; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int64 v18; // [rsp+68h] [rbp+Fh]
  _OWORD v19[2]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = **(_QWORD **)a1;
  if ( v4 )
  {
    FullFilePath = AutoFindFile::getFullFilePath(a2, pszPath);
    std::vector<std::wstring>::emplace_back<std::wstring>(v4, (__int64)FullFilePath);
    std::wstring::_Tidy_deallocate((__int64)pszPath);
  }
  v6 = AutoFindFile::getFullFilePath(a2, v19);
  v7 = v6[2];
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  v16[0] = (__int64)v6;
  v16[1] = v7;
  *(_OWORD *)pszPath = *(_OWORD *)v16;
  v8 = *(_QWORD **)(a1 + 8);
  v9 = v8[2];
  if ( v8[3] >= 8uLL )
    v8 = (_QWORD *)*v8;
  v16[0] = (__int64)v8;
  v16[1] = v9;
  v10 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v16, (__int64 *)pszPath) != 0;
  std::wstring::_Tidy_deallocate((__int64)v19);
  if ( v10 )
  {
    v11 = 0;
    FilenameNoExt = (void *)AutoFindFile::getFilenameNoExt(a2, v19);
    std::operator+<wchar_t>((__int64)pszPath, FilenameNoExt, L".diffbase");
    std::wstring::_Tidy_deallocate((__int64)v19);
    v13 = (const WCHAR *)pszPath;
    if ( v18 >= 8 )
      v13 = pszPath[0];
    if ( PathFileExistsW(v13) )
      v11 = 1;
    AutoFindFile::getFullFilePath(a2, v16);
    SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(
                         *(_QWORD **)(a1 + 16),
                         *(_QWORD *)(a1 + 24),
                         v16,
                         v11,
                         0);
    if ( SettingsFromFile < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5F3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)SettingsFromFile);
    std::wstring::_Tidy_deallocate((__int64)v16);
    std::wstring::_Tidy_deallocate((__int64)pszPath);
  }
  return 1;
}
