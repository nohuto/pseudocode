/*
 * XREFs of _lambda_8e1065eec640748f0dbce35926edaf93_::operator() @ 0x18000D278
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_8e1065eec640748f0dbce35926edaf93__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18000D730 (std--_Func_impl_no_alloc__lambda_8e1065eec640748f0dbce35926edaf93__bool_AutoFindFile_const_-___p.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180037DD4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004F430 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall lambda_8e1065eec640748f0dbce35926edaf93_::operator()(__int64 a1, __int64 a2)
{
  __int64 FullFilePath; // rax
  const char *v4; // r9
  __int64 v5; // rax
  const char *v6; // r9
  unsigned __int64 v8[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v8);
  if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  if ( !SetFileAttributesW((LPCWSTR)FullFilePath, 0x80u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x10B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v4);
  std::wstring::~wstring(v8);
  v5 = AutoFindFile::getFullFilePath(a2, v8);
  if ( *(_QWORD *)(v5 + 24) >= 8uLL )
    v5 = *(_QWORD *)v5;
  if ( !DeleteFileW((LPCWSTR)v5) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x10C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v6);
  std::wstring::~wstring(v8);
  return 1;
}
