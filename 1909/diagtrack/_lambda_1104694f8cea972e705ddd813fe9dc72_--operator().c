/*
 * XREFs of _lambda_1104694f8cea972e705ddd813fe9dc72_::operator() @ 0x180021968
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_1104694f8cea972e705ddd813fe9dc72__bool_AutoFindFile_const_&_::_Do_call @ 0x180022D00 (std--_Func_impl_no_alloc__lambda_1104694f8cea972e705ddd813fe9dc72__bool_AutoFindFil_ea_180022D00.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045BF0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800775DC (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008B93C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B2DD8 (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180111F64 (-IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_v.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_1104694f8cea972e705ddd813fe9dc72_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 FullFilePath; // rax
  void *appended; // rbx
  __int64 FileName; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  BOOL v10; // ebx
  const char *v11; // r9
  _DWORD *v12; // rax
  void *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  void *v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  __int128 v20; // [rsp+28h] [rbp-59h] BYREF
  __int64 v21; // [rsp+38h] [rbp-49h]
  _BYTE v22[16]; // [rsp+40h] [rbp-41h] BYREF
  _BYTE v23[32]; // [rsp+50h] [rbp-31h] BYREF
  _BYTE v24[32]; // [rsp+70h] [rbp-11h] BYREF
  _BYTE Src[48]; // [rsp+90h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v21 = -2LL;
  v4 = *a1;
  FullFilePath = AutoFindFile::getFullFilePath(a2, v24);
  v20 = *(_OWORD *)std::wstring::operator std::wstring_view(FullFilePath, v22);
  LOBYTE(v4) = Microsoft::Diagnostics::ScenarioManager::IsSoftLandingScenarioFileTrusted(v4, &v20);
  std::wstring::~wstring((__int64)v24);
  if ( (_BYTE)v4 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v20 = *(_OWORD *)std::wstring::operator std::wstring_view(a1[1], v22);
    appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(Src);
    FileName = AutoFindFile::getFileName(a2, v23);
    v20 = *(_OWORD *)std::wstring::operator std::wstring_view(FileName, v24);
    Microsoft::Diagnostics::WideStringStream::AppendString(appended);
    std::wstring::~wstring((__int64)v23);
    v8 = Microsoft::Diagnostics::WideStringStream::str(Src, v24);
    v9 = AutoFindFile::getFullFilePath(a2, v23);
    if ( *(_QWORD *)(v8 + 24) >= 8uLL )
      v8 = *(_QWORD *)v8;
    if ( *(_QWORD *)(v9 + 24) >= 8uLL )
      v9 = *(_QWORD *)v9;
    v10 = CopyFileW((LPCWSTR)v9, (LPCWSTR)v8, 0);
    if ( !v10 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xDDC,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v11);
    std::wstring::~wstring((__int64)v23);
    std::wstring::~wstring((__int64)v24);
    if ( v10 )
    {
      v12 = (_DWORD *)a1[2];
    }
    else
    {
      v13 = (void *)a1[3];
      v14 = AutoFindFile::getFullFilePath(a2, v23);
      v20 = *(_OWORD *)std::wstring::operator std::wstring_view(v14, v24);
      v15 = Microsoft::Diagnostics::WideStringStream::AppendString(v13);
      Microsoft::Diagnostics::WideStringStream::operator<<(v15, L";");
      std::wstring::~wstring((__int64)v23);
      LOBYTE(v20) = 1;
      DWORD1(v20) = 6;
      *(_QWORD *)a1[4] = v20;
      v12 = (_DWORD *)a1[5];
    }
    ++*v12;
    std::wstring::~wstring((__int64)Src);
  }
  else
  {
    v16 = (void *)a1[6];
    v17 = AutoFindFile::getFullFilePath(a2, v23);
    v20 = *(_OWORD *)std::wstring::operator std::wstring_view(v17, v24);
    v18 = Microsoft::Diagnostics::WideStringStream::AppendString(v16);
    Microsoft::Diagnostics::WideStringStream::operator<<(v18, L";");
    std::wstring::~wstring((__int64)v23);
    LOBYTE(v20) = 1;
    DWORD1(v20) = 5;
    *(_QWORD *)a1[4] = v20;
    ++*(_DWORD *)a1[5];
  }
  return 1;
}
