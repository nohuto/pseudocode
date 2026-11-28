/*
 * XREFs of _lambda_c13c7f3923b34b56f9ab0732355ccce6_::operator() @ 0x180023090
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_c13c7f3923b34b56f9ab0732355ccce6__bool_AutoFindFile_const_&_::_Do_call @ 0x180023170 (std--_Func_impl_no_alloc__lambda_c13c7f3923b34b56f9ab0732355ccce6__bool_AutoFindFil_ea_180023170.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045BF0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008B93C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

char __fastcall lambda_c13c7f3923b34b56f9ab0732355ccce6_::operator()(__int64 a1, __int64 a2)
{
  __int64 FullFilePath; // rax
  const char *v4; // r9
  __int64 v5; // rax
  const char *v6; // r9
  _BYTE v8[32]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v8);
  if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  if ( !SetFileAttributesW((LPCWSTR)FullFilePath, 0x80u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x144,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v4);
  std::wstring::~wstring((__int64)v8);
  v5 = AutoFindFile::getFullFilePath(a2, v8);
  if ( *(_QWORD *)(v5 + 24) >= 8uLL )
    v5 = *(_QWORD *)v5;
  if ( !DeleteFileW((LPCWSTR)v5) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x145,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v6);
  std::wstring::~wstring((__int64)v8);
  return 1;
}
