/*
 * XREFs of _lambda_388f728dc8a4d3d9d63fc58afb4aba50_::operator() @ 0x18027325C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_388f728dc8a4d3d9d63fc58afb4aba50__bool_AutoFindFile_const_&_::_Do_call @ 0x180274F60 (std--_Func_impl_no_alloc__lambda_388f728dc8a4d3d9d63fc58afb4aba50__bool_AutoFindFil_ea_180274F60.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003121C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180096CD8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801671FC (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18019C46C (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_388f728dc8a4d3d9d63fc58afb4aba50_::operator()(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  char **v9; // rax
  unsigned __int64 *appended; // rax
  unsigned __int64 *v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  char *FilenameNoExt; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rcx
  unsigned __int64 *v18; // rax
  char **v19; // rdx
  __int128 *v20; // rcx
  unsigned int v21; // eax
  __m128i v23; // [rsp+20h] [rbp-69h] BYREF
  char *v24[4]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v25; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int64 v26; // [rsp+68h] [rbp-21h]
  char *Src[6]; // [rsp+70h] [rbp-19h] BYREF
  char *v28[4]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v6 = **(void ***)(a1[1] + 200LL);
  if ( v6 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v6, 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)0x87C5105ALL);
  }
  else
  {
    AutoFindFile::getFullFilePath(a2, &v25, a3, a4);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    std::wstring::wstring((__int64)v24, a2);
    v9 = v24;
    if ( v24[3] >= (char *)8 )
      v9 = (char **)v24[0];
    v23.m128i_i64[0] = (__int64)v9;
    v23.m128i_i64[1] = (__int64)v24[2];
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v23, v7, v8);
    v11 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
    FilenameNoExt = AutoFindFile::getFilenameNoExt(a2, (char *)v28, v12, v13);
    v17 = *((_QWORD *)FilenameNoExt + 2);
    if ( *((_QWORD *)FilenameNoExt + 3) >= 8uLL )
      FilenameNoExt = *(char **)FilenameNoExt;
    v23.m128i_i64[0] = (__int64)FilenameNoExt;
    v23.m128i_i64[1] = v17;
    v18 = Microsoft::Diagnostics::WideStringStream::AppendString(v11, &v23, v15, v16);
    Microsoft::Diagnostics::WideStringStream::operator<<(v18, L"_inject.etl");
    std::wstring::_Tidy_deallocate(v28);
    std::wstring::_Tidy_deallocate(v24);
    v19 = Src;
    if ( Src[3] >= (char *)8 )
      v19 = (char **)Src[0];
    v20 = &v25;
    if ( v26 >= 8 )
      v20 = (__int128 *)v25;
    v21 = WerMergeEtl(v20, v19, 1073741919LL, *a1);
    if ( v21 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        240LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
        (const char *)v21);
    std::wstring::_Tidy_deallocate(Src);
    std::wstring::_Tidy_deallocate((char **)&v25);
  }
  return 1;
}
