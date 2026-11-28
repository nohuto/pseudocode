/*
 * XREFs of _lambda_e3673ecfd928200921775efc6441b7cf_::operator() @ 0x1800E41A4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e3673ecfd928200921775efc6441b7cf__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x1800F02E0 (std--_Func_impl_no_alloc__lambda_e3673ecfd928200921775efc6441b7cf__bool_AutoFindFil_ea_1800F02E0.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180037DD4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004F430 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E83E8 (-IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_strin.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_e3673ecfd928200921775efc6441b7cf_::operator()(__int64 a1, __int64 a2)
{
  _OWORD *FullFilePath; // rax
  char IsSoftLandingScenarioFileTrusted; // bl
  __int64 *v6; // rdx
  unsigned __int64 v7; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const unsigned __int16 *v9; // rdx
  _OWORD *v10; // rax
  const WCHAR *v11; // rdx
  BOOL v12; // ebx
  const char *v13; // r9
  _DWORD *v14; // rax
  _OWORD *v15; // rax
  unsigned __int64 v16; // r8
  Microsoft::Diagnostics::WideStringStream *v17; // rax
  _OWORD *v18; // rax
  unsigned __int64 v19; // r8
  Microsoft::Diagnostics::WideStringStream *v20; // rax
  __int64 v22; // [rsp+28h] [rbp-29h]
  unsigned __int16 *v23[4]; // [rsp+38h] [rbp-19h] BYREF
  LPCWSTR lpNewFileName[6]; // [rsp+58h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v23);
  IsSoftLandingScenarioFileTrusted = Microsoft::Diagnostics::ScenarioManager::IsSoftLandingScenarioFileTrusted(
                                       *(_QWORD *)a1,
                                       FullFilePath);
  std::wstring::_Tidy_deallocate((__int64)v23);
  if ( IsSoftLandingScenarioFileTrusted )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)lpNewFileName);
    std::wstring::wstring((char *)v23, (_WORD *)(a2 + 120));
    v6 = *(__int64 **)(a1 + 8);
    if ( (unsigned __int64)v6[3] >= 8 )
      v6 = (__int64 *)*v6;
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)v6 + v7) );
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)lpNewFileName,
                 (const unsigned __int16 *)v6,
                 v7);
    v9 = (const unsigned __int16 *)v23;
    if ( v23[3] >= (unsigned __int16 *)8 )
      v9 = v23[0];
    Microsoft::Diagnostics::WideStringStream::AppendString(appended, v9, (unsigned __int64)v23[2]);
    std::wstring::_Tidy_deallocate((__int64)v23);
    v10 = AutoFindFile::getFullFilePath(a2, v23);
    v11 = (const WCHAR *)lpNewFileName;
    if ( lpNewFileName[3] >= (LPCWSTR)8 )
      v11 = lpNewFileName[0];
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v10 = *(_OWORD **)v10;
    v12 = CopyFileW((LPCWSTR)v10, v11, 0);
    if ( !v12 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xD5F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v13);
    std::wstring::_Tidy_deallocate((__int64)v23);
    if ( v12 )
    {
      v14 = *(_DWORD **)(a1 + 16);
    }
    else
    {
      v15 = AutoFindFile::getFullFilePath(a2, v23);
      v16 = *((_QWORD *)v15 + 2);
      if ( *((_QWORD *)v15 + 3) >= 8uLL )
        v15 = *(_OWORD **)v15;
      v17 = Microsoft::Diagnostics::WideStringStream::AppendString(
              *(Microsoft::Diagnostics::WideStringStream **)(a1 + 24),
              (const unsigned __int16 *)v15,
              v16);
      Microsoft::Diagnostics::WideStringStream::AppendString(v17, L";", 1uLL);
      std::wstring::_Tidy_deallocate((__int64)v23);
      LOBYTE(v22) = 1;
      HIDWORD(v22) = 6;
      **(_QWORD **)(a1 + 32) = v22;
      v14 = *(_DWORD **)(a1 + 40);
    }
    ++*v14;
    std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
  }
  else
  {
    v18 = AutoFindFile::getFullFilePath(a2, v23);
    v19 = *((_QWORD *)v18 + 2);
    if ( *((_QWORD *)v18 + 3) >= 8uLL )
      v18 = *(_OWORD **)v18;
    v20 = Microsoft::Diagnostics::WideStringStream::AppendString(
            *(Microsoft::Diagnostics::WideStringStream **)(a1 + 48),
            (const unsigned __int16 *)v18,
            v19);
    Microsoft::Diagnostics::WideStringStream::AppendString(v20, L";", 1uLL);
    std::wstring::_Tidy_deallocate((__int64)v23);
    LOBYTE(v22) = 1;
    HIDWORD(v22) = 5;
    **(_QWORD **)(a1 + 32) = v22;
    ++**(_DWORD **)(a1 + 40);
  }
  return 1;
}
