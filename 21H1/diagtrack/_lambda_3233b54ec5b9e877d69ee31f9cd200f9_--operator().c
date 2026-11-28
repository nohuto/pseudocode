/*
 * XREFs of _lambda_3233b54ec5b9e877d69ee31f9cd200f9_::operator() @ 0x180189B50
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_3233b54ec5b9e877d69ee31f9cd200f9__bool_AutoFindFile_const_&_::_Do_call @ 0x180192410 (std--_Func_impl_no_alloc__lambda_3233b54ec5b9e877d69ee31f9cd200f9__bool_AutoFindFil_ea_180192410.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180137D24 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_3233b54ec5b9e877d69ee31f9cd200f9_::operator()(__int64 a1, __int64 a2)
{
  void *v2; // rbx
  SECURITY_INFORMATION v3; // edi
  _OWORD *FullFilePath; // rax
  const char *v5; // r9
  _OWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ++**(_DWORD **)(a1 + 16);
  v2 = **(void ***)(a1 + 8);
  v3 = *(_DWORD *)a1;
  FullFilePath = AutoFindFile::getFullFilePath(a2, v7);
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    FullFilePath = *(_OWORD **)FullFilePath;
  if ( !SetFileSecurityW((LPCWSTR)FullFilePath, v3, v2) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x7EB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v5);
    JUMPOUT(0x180189BE6LL);
  }
  std::wstring::_Tidy_deallocate((__int64)v7);
  return 1;
}
