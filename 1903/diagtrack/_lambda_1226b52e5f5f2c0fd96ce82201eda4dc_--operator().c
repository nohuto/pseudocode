/*
 * XREFs of _lambda_1226b52e5f5f2c0fd96ce82201eda4dc_::operator() @ 0x18001ABC0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_1226b52e5f5f2c0fd96ce82201eda4dc__bool_AutoFindFile_const_&_::_Do_call @ 0x18001ACA0 (std--_Func_impl_no_alloc__lambda_1226b52e5f5f2c0fd96ce82201eda4dc__bool_AutoFindFil_ea_18001ACA0.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800033F0 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003B850 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008094C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

char __fastcall lambda_1226b52e5f5f2c0fd96ce82201eda4dc_::operator()(__int64 a1, __int64 a2)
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
      (void *)0x127,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v4);
  std::wstring::~wstring((__int64)v8);
  v5 = AutoFindFile::getFullFilePath(a2, v8);
  if ( *(_QWORD *)(v5 + 24) >= 8uLL )
    v5 = *(_QWORD *)v5;
  if ( !DeleteFileW((LPCWSTR)v5) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x128,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v6);
  std::wstring::~wstring((__int64)v8);
  return 1;
}
