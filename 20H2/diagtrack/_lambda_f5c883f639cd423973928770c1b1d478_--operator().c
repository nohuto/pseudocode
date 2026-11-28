/*
 * XREFs of _lambda_f5c883f639cd423973928770c1b1d478_::operator() @ 0x18017AEC4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_f5c883f639cd423973928770c1b1d478__bool_AutoFindFile_const_&_::_Do_call @ 0x180183860 (std--_Func_impl_no_alloc__lambda_f5c883f639cd423973928770c1b1d478__bool_AutoFindFil_ea_180183860.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180096CD8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AF518 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_f5c883f639cd423973928770c1b1d478_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  void *v3; // rbx
  SECURITY_INFORMATION v4; // edi
  _OWORD *FullFilePath; // rax
  const char *v6; // r9
  _OWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ++**(_DWORD **)(a1 + 16);
  v3 = **(void ***)(a1 + 8);
  v4 = *(_DWORD *)a1;
  FullFilePath = AutoFindFile::getFullFilePath(a2, v8, a3, a2);
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    FullFilePath = *(_OWORD **)FullFilePath;
  if ( !SetFileSecurityW((LPCWSTR)FullFilePath, v4, v3) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x80B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v6);
    JUMPOUT(0x18017AF5ALL);
  }
  std::wstring::_Tidy_deallocate((char **)v8);
  return 1;
}
