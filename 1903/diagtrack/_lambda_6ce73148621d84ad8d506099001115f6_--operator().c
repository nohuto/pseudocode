/*
 * XREFs of _lambda_6ce73148621d84ad8d506099001115f6_::operator() @ 0x180096FA0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_6ce73148621d84ad8d506099001115f6__bool_AutoFindFile_const_&_::_Do_call @ 0x1800A9170 (std--_Func_impl_no_alloc__lambda_6ce73148621d84ad8d506099001115f6__bool_AutoFindFil_ea_1800A9170.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003B850 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18004D78C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18004D87C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004D87C.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008094C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_6ce73148621d84ad8d506099001115f6_::operator()(_QWORD **a1, __int64 a2)
{
  void **v4; // rax
  const WCHAR *v5; // rcx
  _OWORD *FullFilePath; // rax
  const WCHAR *v7; // rdx
  const char *v8; // r9
  LPCWSTR lpFileName[3]; // [rsp+30h] [rbp-31h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-19h]
  _QWORD v12[4]; // [rsp+50h] [rbp-11h] BYREF
  void *Src[4]; // [rsp+70h] [rbp+Fh] BYREF
  _OWORD v14[2]; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  std::wstring::wstring((char *)v12, (_WORD *)(a2 + 120));
  v4 = std::operator+<wchar_t>(Src, *a1, L"\\");
  std::operator+<wchar_t>((__int64)lpFileName, (__int64)v4, v12);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v12);
  v5 = (const WCHAR *)lpFileName;
  if ( v11 >= 8 )
    v5 = lpFileName[0];
  if ( GetFileAttributesW(v5) == -1 )
  {
    FullFilePath = AutoFindFile::getFullFilePath((_QWORD *)a2, v14);
    v7 = (const WCHAR *)lpFileName;
    if ( v11 >= 8 )
      v7 = lpFileName[0];
    if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
      FullFilePath = *(_OWORD **)FullFilePath;
    if ( !CopyFileW((LPCWSTR)FullFilePath, v7, 1) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xF8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        v8);
    std::wstring::_Tidy_deallocate((__int64)v14);
  }
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  return 1;
}
