/*
 * XREFs of _lambda_d13960fefef5a0d5ed4642062801a003_::operator() @ 0x18002CD3C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d13960fefef5a0d5ed4642062801a003__bool_AutoFindFile_const_&_::_Do_call @ 0x18002CF30 (std--_Func_impl_no_alloc__lambda_d13960fefef5a0d5ed4642062801a003__bool_AutoFindFil_ea_18002CF30.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800458D8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180045C18 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008B93C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B2DFC (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_d13960fefef5a0d5ed4642062801a003_::operator()(_QWORD *a1, __int64 a2)
{
  void *v4; // rcx
  __int64 appended; // rax
  void *v6; // rbx
  __int64 FilenameNoExt; // rax
  __int64 v8; // rax
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  unsigned int v11; // eax
  unsigned int v13[4]; // [rsp+28h] [rbp-89h]
  _BYTE v14[16]; // [rsp+40h] [rbp-71h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-61h] BYREF
  _QWORD v16[4]; // [rsp+60h] [rbp-51h] BYREF
  _QWORD Src[6]; // [rsp+80h] [rbp-31h] BYREF
  _BYTE v18[32]; // [rsp+B0h] [rbp-1h] BYREF
  _BYTE v19[32]; // [rsp+D0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v4 = **(void ***)(a1[1] + 200LL);
  if ( v4 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v4, 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)0x87C5105ALL);
  }
  else
  {
    AutoFindFile::getFullFilePath(a2, v16);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    std::wstring::wstring(v18, a2);
    std::wstring::operator std::wstring_view(v18, v14);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src);
    v6 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
    FilenameNoExt = AutoFindFile::getFilenameNoExt(a2, v19);
    *(_OWORD *)v13 = *(_OWORD *)std::wstring::operator std::wstring_view(FilenameNoExt, v15);
    v8 = Microsoft::Diagnostics::WideStringStream::AppendString(v6);
    Microsoft::Diagnostics::WideStringStream::operator<<(v8, L"_inject.etl");
    std::wstring::~wstring((__int64)v19);
    std::wstring::~wstring((__int64)v18);
    v9 = Src;
    if ( Src[3] >= 8uLL )
      v9 = (_QWORD *)Src[0];
    v10 = v16;
    if ( v16[3] >= 8uLL )
      v10 = (_QWORD *)v16[0];
    v11 = WerMergeEtl(v10, v9, 1073741919LL, *a1);
    if ( v11 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0xE9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
        (const char *)v11,
        v13[0]);
    std::wstring::~wstring((__int64)Src);
    std::wstring::~wstring((__int64)v16);
  }
  return 1;
}
