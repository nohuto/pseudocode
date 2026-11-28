/*
 * XREFs of std::_Func_impl_no_alloc__lambda_7d5c26b3856beb68eeca63f56464d037__bool_AutoFindFile_const_&_::_Do_call @ 0x1801EC5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180137D24 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180176044 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_7d5c26b3856beb68eeca63f56464d037__bool_AutoFindFile_const___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  _OWORD *FullFilePath; // rax
  const char *v3; // r9
  _OWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v5);
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    FullFilePath = *(_OWORD **)FullFilePath;
  if ( !DeleteFileW((LPCWSTR)FullFilePath) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xDD9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      v3);
  std::wstring::_Tidy_deallocate((__int64)v5);
  return 1;
}
