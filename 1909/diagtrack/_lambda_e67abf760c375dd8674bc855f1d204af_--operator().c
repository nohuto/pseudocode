/*
 * XREFs of _lambda_e67abf760c375dd8674bc855f1d204af_::operator() @ 0x180016878
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e67abf760c375dd8674bc855f1d204af__bool_AutoFindFile_const_&_::_Do_call @ 0x180019DA0 (std--_Func_impl_no_alloc__lambda_e67abf760c375dd8674bc855f1d204af__bool_AutoFindFil_ea_180019DA0.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045BF0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800577AC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005789C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005789C.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008B93C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B2DD8 (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_e67abf760c375dd8674bc855f1d204af_::operator()(__int64 a1, __int64 a2)
{
  __int64 FileName; // rbx
  __int64 v4; // rax
  const WCHAR *v5; // rcx
  __int64 FullFilePath; // rax
  const WCHAR *v7; // rdx
  const char *v8; // r9
  LPCWSTR lpFileName[3]; // [rsp+30h] [rbp-41h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-29h]
  _BYTE Src[32]; // [rsp+50h] [rbp-21h] BYREF
  _BYTE v13[32]; // [rsp+70h] [rbp-1h] BYREF
  _BYTE v14[32]; // [rsp+90h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  FileName = AutoFindFile::getFileName(a2, v13);
  v4 = std::operator+<wchar_t>(Src);
  std::operator+<wchar_t>(lpFileName, v4, FileName);
  std::wstring::~wstring((__int64)Src);
  std::wstring::~wstring((__int64)v13);
  v5 = (const WCHAR *)lpFileName;
  if ( v11 >= 8 )
    v5 = lpFileName[0];
  if ( GetFileAttributesW(v5) == -1 )
  {
    FullFilePath = AutoFindFile::getFullFilePath(a2, v14);
    v7 = (const WCHAR *)lpFileName;
    if ( v11 >= 8 )
      v7 = lpFileName[0];
    if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
      FullFilePath = *(_QWORD *)FullFilePath;
    if ( !CopyFileW((LPCWSTR)FullFilePath, v7, 1) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xFA,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        v8);
    std::wstring::~wstring((__int64)v14);
  }
  std::wstring::~wstring((__int64)lpFileName);
  return 1;
}
