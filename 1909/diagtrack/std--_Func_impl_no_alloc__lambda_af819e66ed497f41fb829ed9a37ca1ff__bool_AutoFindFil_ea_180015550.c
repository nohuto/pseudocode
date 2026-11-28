/*
 * XREFs of std::_Func_impl_no_alloc__lambda_af819e66ed497f41fb829ed9a37ca1ff__bool_AutoFindFile_const_&_::_Do_call @ 0x180015550
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008B93C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl_no_alloc__lambda_af819e66ed497f41fb829ed9a37ca1ff__bool_AutoFindFile_const___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 FullFilePath; // rcx
  const char *v4; // r9
  _BYTE v6[32]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ++**(_DWORD **)(a1 + 24);
  FullFilePath = AutoFindFile::getFullFilePath(a2, v6);
  if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  if ( !SetFileSecurityW((LPCWSTR)FullFilePath, *(_DWORD *)(a1 + 8), **(PSECURITY_DESCRIPTOR **)(a1 + 16)) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x781,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v4);
    __debugbreak();
  }
  std::wstring::~wstring((__int64)v6);
  return 1;
}
