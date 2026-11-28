/*
 * XREFs of _lambda_7885d247f2fa0c00e07c54222231c70b_::operator() @ 0x1801E4898
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_7885d247f2fa0c00e07c54222231c70b__bool_AutoFindFile_const_&_::_Do_call @ 0x1801EA5F0 (std--_Func_impl_no_alloc__lambda_7885d247f2fa0c00e07c54222231c70b__bool_AutoFindFil_ea_1801EA5F0.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081680 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180096CD8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180150630 (-getFileName@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 *     ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180150EAC (-IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_v.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801671D4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_7885d247f2fa0c00e07c54222231c70b_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  _QWORD *FullFilePath; // rax
  __int64 v8; // rcx
  char IsSoftLandingScenarioFileTrusted; // bl
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  const char *v13; // r9
  _QWORD *v14; // rax
  __int64 v15; // rcx
  unsigned __int64 *appended; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  char **FileName; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  const WCHAR *v26; // rbx
  _OWORD *v27; // rax
  BOOL v28; // ebx
  const char *v29; // r9
  __int64 v30; // r8
  __int64 v31; // r9
  _DWORD *v32; // rax
  unsigned __int64 *v33; // rbx
  _QWORD *v34; // rax
  __int64 v35; // r8
  const char *v36; // r9
  __int64 v37; // rcx
  unsigned __int64 *v38; // rax
  unsigned __int64 *v39; // rbx
  _QWORD *v40; // rax
  __int64 v41; // r8
  const char *v42; // r9
  __int64 v43; // rcx
  unsigned __int64 *v44; // rax
  __m128i v46[2]; // [rsp+20h] [rbp-39h] BYREF
  _OWORD v47[2]; // [rsp+40h] [rbp-19h] BYREF
  char *Src[6]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v6 = *(_QWORD *)a1;
  FullFilePath = AutoFindFile::getFullFilePath(a2, v47, a3, a4);
  v8 = FullFilePath[2];
  if ( FullFilePath[3] >= 8uLL )
    FullFilePath = (_QWORD *)*FullFilePath;
  v46[0].m128i_i64[0] = (__int64)FullFilePath;
  v46[0].m128i_i64[1] = v8;
  IsSoftLandingScenarioFileTrusted = Microsoft::Diagnostics::ScenarioManager::IsSoftLandingScenarioFileTrusted(
                                       v6,
                                       (__int64)v46);
  std::wstring::_Tidy_deallocate((char **)v47);
  if ( IsSoftLandingScenarioFileTrusted )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v14 = *(_QWORD **)(a1 + 8);
    v15 = v14[2];
    if ( v14[3] >= 8uLL )
      v14 = (_QWORD *)*v14;
    v46[0].m128i_i64[0] = (__int64)v14;
    v46[0].m128i_i64[1] = v15;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, v46, v12, v13);
    FileName = AutoFindFile::getFileName(a2, (char **)v47, v17, v18);
    v22 = (__int64)FileName[2];
    if ( (unsigned __int64)FileName[3] >= 8 )
      FileName = (char **)*FileName;
    v46[0].m128i_i64[0] = (__int64)FileName;
    v46[0].m128i_i64[1] = v22;
    Microsoft::Diagnostics::WideStringStream::AppendString(appended, v46, v20, v21);
    std::wstring::_Tidy_deallocate((char **)v47);
    v23 = Microsoft::Diagnostics::WideStringStream::str((__int64)Src, (__int64)v46);
    v26 = (const WCHAR *)v23;
    if ( *(_QWORD *)(v23 + 24) >= 8uLL )
      v26 = *(const WCHAR **)v23;
    v27 = AutoFindFile::getFullFilePath(a2, v47, v24, v25);
    if ( *((_QWORD *)v27 + 3) >= 8uLL )
      v27 = *(_OWORD **)v27;
    v28 = CopyFileW((LPCWSTR)v27, v26, 0);
    if ( !v28 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xE27,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v29);
    std::wstring::_Tidy_deallocate((char **)v47);
    std::wstring::_Tidy_deallocate((char **)v46);
    if ( v28 )
    {
      v32 = *(_DWORD **)(a1 + 16);
    }
    else
    {
      v33 = *(unsigned __int64 **)(a1 + 24);
      v34 = AutoFindFile::getFullFilePath(a2, v47, v30, v31);
      v37 = v34[2];
      if ( v34[3] >= 8uLL )
        v34 = (_QWORD *)*v34;
      v46[0].m128i_i64[0] = (__int64)v34;
      v46[0].m128i_i64[1] = v37;
      v38 = Microsoft::Diagnostics::WideStringStream::AppendString(v33, v46, v35, v36);
      Microsoft::Diagnostics::WideStringStream::operator<<(v38, L";");
      std::wstring::_Tidy_deallocate((char **)v47);
      v46[0].m128i_i8[0] = 1;
      v46[0].m128i_i32[1] = 6;
      **(_QWORD **)(a1 + 32) = v46[0].m128i_i64[0];
      v32 = *(_DWORD **)(a1 + 40);
    }
    ++*v32;
    std::wstring::_Tidy_deallocate(Src);
  }
  else
  {
    v39 = *(unsigned __int64 **)(a1 + 48);
    v40 = AutoFindFile::getFullFilePath(a2, v47, v10, v11);
    v43 = v40[2];
    if ( v40[3] >= 8uLL )
      v40 = (_QWORD *)*v40;
    v46[0].m128i_i64[0] = (__int64)v40;
    v46[0].m128i_i64[1] = v43;
    v44 = Microsoft::Diagnostics::WideStringStream::AppendString(v39, v46, v41, v42);
    Microsoft::Diagnostics::WideStringStream::operator<<(v44, L";");
    std::wstring::_Tidy_deallocate((char **)v47);
    v46[0].m128i_i8[0] = 1;
    v46[0].m128i_i32[1] = 5;
    **(_QWORD **)(a1 + 32) = v46[0].m128i_i64[0];
    ++**(_DWORD **)(a1 + 40);
  }
  return 1;
}
