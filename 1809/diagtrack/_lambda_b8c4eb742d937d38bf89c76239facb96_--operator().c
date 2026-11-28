/*
 * XREFs of _lambda_b8c4eb742d937d38bf89c76239facb96_::operator() @ 0x180021944
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_b8c4eb742d937d38bf89c76239facb96__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x180022290 (std--_Func_impl_no_alloc__lambda_b8c4eb742d937d38bf89c76239facb96__bool_AutoFindFil_ea_180022290.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004529C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456B4 (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456D8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180045B54 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180112A90 (-IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_v.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_b8c4eb742d937d38bf89c76239facb96_::operator()(__int64 a1, __int64 a2)
{
  __int64 FullFilePath; // rax
  char IsSoftLandingScenarioFileTrusted; // bl
  __int64 FileName; // rax
  __int128 v7; // xmm6
  void *appended; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  BOOL v11; // ebx
  const char *v12; // r9
  _DWORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int128 v19; // [rsp+28h] [rbp-69h] BYREF
  __int64 v20; // [rsp+38h] [rbp-59h]
  _BYTE v21[16]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v22[32]; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v23[32]; // [rsp+70h] [rbp-21h] BYREF
  _BYTE Src[48]; // [rsp+90h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v20 = -2LL;
  FullFilePath = AutoFindFile::getFullFilePath(a2, v23);
  v19 = *(_OWORD *)std::wstring::operator std::wstring_view(FullFilePath, v21);
  IsSoftLandingScenarioFileTrusted = Microsoft::Diagnostics::ScenarioManager::IsSoftLandingScenarioFileTrusted(
                                       *(_QWORD *)a1,
                                       &v19);
  std::wstring::~wstring((__int64)v23);
  if ( IsSoftLandingScenarioFileTrusted )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    FileName = AutoFindFile::getFileName(a2, v22);
    v7 = *(_OWORD *)std::wstring::operator std::wstring_view(FileName, v21);
    v19 = *(_OWORD *)std::wstring::operator std::wstring_view(*(_QWORD *)(a1 + 8), v23);
    appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(Src);
    v19 = v7;
    Microsoft::Diagnostics::WideStringStream::AppendString(appended);
    std::wstring::~wstring((__int64)v22);
    v9 = Microsoft::Diagnostics::WideStringStream::str(Src, v23);
    v10 = AutoFindFile::getFullFilePath(a2, v22);
    if ( *(_QWORD *)(v9 + 24) >= 8uLL )
      v9 = *(_QWORD *)v9;
    if ( *(_QWORD *)(v10 + 24) >= 8uLL )
      v10 = *(_QWORD *)v10;
    v11 = CopyFileW((LPCWSTR)v10, (LPCWSTR)v9, 0);
    if ( !v11 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xD53,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v12);
    std::wstring::~wstring((__int64)v22);
    std::wstring::~wstring((__int64)v23);
    if ( v11 )
    {
      v13 = *(_DWORD **)(a1 + 16);
    }
    else
    {
      v14 = AutoFindFile::getFullFilePath(a2, v22);
      v19 = *(_OWORD *)std::wstring::operator std::wstring_view(v14, v23);
      v15 = Microsoft::Diagnostics::WideStringStream::AppendString(*(void **)(a1 + 24));
      Microsoft::Diagnostics::WideStringStream::operator<<(v15, L";");
      std::wstring::~wstring((__int64)v22);
      LOBYTE(v19) = 1;
      DWORD1(v19) = 6;
      **(_QWORD **)(a1 + 32) = v19;
      v13 = *(_DWORD **)(a1 + 40);
    }
    ++*v13;
    std::wstring::~wstring((__int64)Src);
  }
  else
  {
    v16 = AutoFindFile::getFullFilePath(a2, v22);
    v19 = *(_OWORD *)std::wstring::operator std::wstring_view(v16, v23);
    v17 = Microsoft::Diagnostics::WideStringStream::AppendString(*(void **)(a1 + 48));
    Microsoft::Diagnostics::WideStringStream::operator<<(v17, L";");
    std::wstring::~wstring((__int64)v22);
    LOBYTE(v19) = 1;
    DWORD1(v19) = 5;
    **(_QWORD **)(a1 + 32) = v19;
    ++**(_DWORD **)(a1 + 40);
  }
  return 1;
}
