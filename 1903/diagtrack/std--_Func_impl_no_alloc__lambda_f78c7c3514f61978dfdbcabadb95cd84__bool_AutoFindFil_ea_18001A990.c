/*
 * XREFs of std::_Func_impl_no_alloc__lambda_f78c7c3514f61978dfdbcabadb95cd84__bool_AutoFindFile_const_&_::_Do_call @ 0x18001A990
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800033F0 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003B850 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008094C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_f78c7c3514f61978dfdbcabadb95cd84__bool_AutoFindFile_const___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 FullFilePath; // rax
  const char *v3; // r9
  _BYTE v5[32]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v5);
  if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  if ( !DeleteFileW((LPCWSTR)FullFilePath) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xD63,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      v3);
  std::wstring::~wstring((__int64)v5);
  return 1;
}
