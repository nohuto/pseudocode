/*
 * XREFs of _lambda_84a6236819e3585db698f24fcc223e06_::operator() @ 0x180034F40
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_84a6236819e3585db698f24fcc223e06__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x180037A50 (std--_Func_impl_no_alloc__lambda_84a6236819e3585db698f24fcc223e06__bool_AutoFindFil_ea_180037A50.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180037DD4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004F430 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_84a6236819e3585db698f24fcc223e06_::operator()(__int64 a1, __int64 a2)
{
  __int64 FullFilePath; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rax
  const WCHAR *v6; // rdx
  const char *v7; // r9
  LPCWSTR lpNewFileName[4]; // [rsp+28h] [rbp-90h] BYREF
  _BYTE v10[32]; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v11[32]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v12[32]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v11);
  v4 = (_QWORD *)AutoFindFile::getFullFilePath(a2, v10);
  std::wstring::substr(v4, (__int64)lpNewFileName, 0LL, *(_QWORD *)(FullFilePath + 16) - qword_1802D5348);
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)v11);
  v5 = AutoFindFile::getFullFilePath(a2, v12);
  v6 = (const WCHAR *)lpNewFileName;
  if ( lpNewFileName[3] >= (LPCWSTR)8 )
    v6 = lpNewFileName[0];
  if ( *(_QWORD *)(v5 + 24) >= 8uLL )
    v5 = *(_QWORD *)v5;
  if ( !MoveFileExW((LPCWSTR)v5, v6, 1u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x3BE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      v7);
  std::wstring::_Tidy_deallocate((__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
  return 1;
}
