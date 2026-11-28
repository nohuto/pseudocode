/*
 * XREFs of _lambda_70e9e62eb5ad8db1c9724faa0a9cb1a5_::operator() @ 0x180040F90
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_70e9e62eb5ad8db1c9724faa0a9cb1a5__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x180045280 (std--_Func_impl_no_alloc__lambda_70e9e62eb5ad8db1c9724faa0a9cb1a5__bool_AutoFindFil_ea_180045280.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180012BD4 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004529C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456D8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_70e9e62eb5ad8db1c9724faa0a9cb1a5_::operator()(__int64 a1, __int64 a2)
{
  __int64 FullFilePath; // rax
  __int64 v4; // rax
  const WCHAR *v5; // rdx
  const char *v6; // r9
  LPCWSTR lpNewFileName[4]; // [rsp+28h] [rbp-90h] BYREF
  _BYTE v9[32]; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v10[32]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v11[32]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  AutoFindFile::getFullFilePath(a2, v10);
  FullFilePath = AutoFindFile::getFullFilePath(a2, v9);
  std::wstring::substr(FullFilePath, lpNewFileName, 0LL);
  std::wstring::_Tidy_deallocate((__int64)v9);
  std::wstring::_Tidy_deallocate((__int64)v10);
  v4 = AutoFindFile::getFullFilePath(a2, v11);
  v5 = (const WCHAR *)lpNewFileName;
  if ( lpNewFileName[3] >= (LPCWSTR)8 )
    v5 = lpNewFileName[0];
  if ( *(_QWORD *)(v4 + 24) >= 8uLL )
    v4 = *(_QWORD *)v4;
  if ( !MoveFileExW((LPCWSTR)v4, v5, 1u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x3CD,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      v6);
  std::wstring::_Tidy_deallocate((__int64)v11);
  std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
  return 1;
}
