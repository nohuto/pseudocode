/*
 * XREFs of std::_Func_impl_no_alloc__lambda_aa40a83dfa0b145db85c789d536bb161__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x180022C20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004529C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456D8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_aa40a83dfa0b145db85c789d536bb161__bool_AutoFindFile_const_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 FullFilePath; // rax
  bool v3; // bl
  const char *v4; // r9
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v6);
  if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  v3 = !DeleteFileW((LPCWSTR)FullFilePath);
  std::wstring::~wstring((__int64)v6);
  if ( v3 && GetLastError() != 2 )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xCE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v4);
  return 1;
}
