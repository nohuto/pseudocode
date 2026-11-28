/*
 * XREFs of _lambda_991439589a93cc42babef9fff43fbc73_::operator() @ 0x18018F5EC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_991439589a93cc42babef9fff43fbc73__bool_AutoFindFile_const_&_::_Do_call @ 0x18019BA00 (std--_Func_impl_no_alloc__lambda_991439589a93cc42babef9fff43fbc73__bool_AutoFindFil_ea_18019BA00.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18002D978 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180096CD8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1800BE140 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EB500 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x18019321C (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18019C46C (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_991439589a93cc42babef9fff43fbc73_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  _OWORD *FullFilePath; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  bool v12; // bl
  unsigned __int16 v13; // bx
  char **FilenameNoExt; // rax
  __int64 v15; // r9
  const WCHAR *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  int SettingsFromFile; // eax
  _OWORD v21[2]; // [rsp+30h] [rbp-29h] BYREF
  LPCWSTR pszPath[3]; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int64 v23; // [rsp+68h] [rbp+Fh]
  _OWORD v24[2]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v6 = **(_QWORD **)a1;
  if ( v6 )
  {
    FullFilePath = AutoFindFile::getFullFilePath(a2, pszPath, a3, a4);
    std::vector<std::wstring>::emplace_back<std::wstring>(v6, (__int64)FullFilePath);
    std::wstring::_Tidy_deallocate((char **)pszPath);
  }
  v8 = AutoFindFile::getFullFilePath(a2, v24, a3, a4);
  v9 = v8[2];
  if ( v8[3] >= 8uLL )
    v8 = (_QWORD *)*v8;
  *(_QWORD *)&v21[0] = v8;
  *((_QWORD *)&v21[0] + 1) = v9;
  *(_OWORD *)pszPath = v21[0];
  v10 = *(_QWORD **)(a1 + 8);
  v11 = v10[2];
  if ( v10[3] >= 8uLL )
    v10 = (_QWORD *)*v10;
  *(_QWORD *)&v21[0] = v10;
  *((_QWORD *)&v21[0] + 1) = v11;
  v12 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v21, (__int64 *)pszPath) != 0;
  std::wstring::_Tidy_deallocate((char **)v24);
  if ( v12 )
  {
    v13 = 0;
    FilenameNoExt = (char **)AutoFindFile::getFilenameNoExt(a2, v24);
    std::operator+<wchar_t>((__int64)pszPath, FilenameNoExt, L".diffbase", v15);
    std::wstring::_Tidy_deallocate((char **)v24);
    v16 = (const WCHAR *)pszPath;
    if ( v23 >= 8 )
      v16 = pszPath[0];
    if ( PathFileExistsW(v16) )
      v13 = 1;
    AutoFindFile::getFullFilePath(a2, v21, v17, v18);
    SettingsFromFile = Microsoft::Diagnostics::SettingsManager::LoadSettingsFromFile(
                         *(_QWORD *)(a1 + 16),
                         *(_QWORD *)(a1 + 24),
                         v21,
                         v13,
                         0);
    if ( SettingsFromFile < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x601,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)SettingsFromFile);
    std::wstring::_Tidy_deallocate((char **)v21);
    std::wstring::_Tidy_deallocate((char **)pszPath);
  }
  return 1;
}
