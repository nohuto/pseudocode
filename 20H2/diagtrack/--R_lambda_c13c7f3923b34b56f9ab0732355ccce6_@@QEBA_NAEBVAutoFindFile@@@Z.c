/*
 * XREFs of ??R_lambda_c13c7f3923b34b56f9ab0732355ccce6_@@QEBA_NAEBVAutoFindFile@@@Z @ 0x1801F0304
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c13c7f3923b34b56f9ab0732355ccce6_@@_NAEBVAutoFindFile@@@std@@EEAA_NAEBVAutoFindFile@@@Z @ 0x1801F2950 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_c13c7f3923b34b56f9ab0732355ccce6_@@_NAEBVAutoFindFile@@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180096CD8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801671D4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall _lambda_c13c7f3923b34b56f9ab0732355ccce6_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _OWORD *FullFilePath; // rax
  const char *v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  _OWORD *v9; // rax
  const char *v10; // r9
  _OWORD v12[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v12, a3, a4);
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    FullFilePath = *(_OWORD **)FullFilePath;
  if ( !SetFileAttributesW((LPCWSTR)FullFilePath, 0x80u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x144,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v6);
  std::wstring::_Tidy_deallocate((char **)v12);
  v9 = AutoFindFile::getFullFilePath(a2, v12, v7, v8);
  if ( *((_QWORD *)v9 + 3) >= 8uLL )
    v9 = *(_OWORD **)v9;
  if ( !DeleteFileW((LPCWSTR)v9) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x145,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v10);
  std::wstring::_Tidy_deallocate((char **)v12);
  return 1;
}
