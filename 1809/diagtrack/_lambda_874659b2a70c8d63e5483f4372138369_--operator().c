/*
 * XREFs of _lambda_874659b2a70c8d63e5483f4372138369_::operator() @ 0x18002924C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_874659b2a70c8d63e5483f4372138369__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x180029410 (std--_Func_impl_no_alloc__lambda_874659b2a70c8d63e5483f4372138369__bool_AutoFindFil_ea_180029410.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800452C4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456D8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800BD604 (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_874659b2a70c8d63e5483f4372138369_::operator()(_QWORD *a1, __int64 a2)
{
  __int64 FilenameNoExt; // rax
  __int128 v5; // xmm6
  __int64 appended; // rax
  void *v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  unsigned int v11; // eax
  _BYTE v13[16]; // [rsp+40h] [rbp-71h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-61h] BYREF
  _QWORD v15[4]; // [rsp+60h] [rbp-51h] BYREF
  _QWORD Src[6]; // [rsp+80h] [rbp-31h] BYREF
  _BYTE v17[32]; // [rsp+B0h] [rbp-1h] BYREF
  _BYTE v18[32]; // [rsp+D0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  AutoFindFile::getFullFilePath(a2, v15);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  FilenameNoExt = AutoFindFile::getFilenameNoExt(a2, v18);
  v5 = *(_OWORD *)std::wstring::operator std::wstring_view(FilenameNoExt, v13);
  std::wstring::wstring(v17, a2);
  std::wstring::operator std::wstring_view(v17, v14);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src);
  v7 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
  v8 = Microsoft::Diagnostics::WideStringStream::AppendString(v7);
  Microsoft::Diagnostics::WideStringStream::operator<<(v8, L"_inject.etl");
  std::wstring::~wstring((__int64)v17);
  std::wstring::~wstring((__int64)v18);
  v9 = Src;
  if ( Src[3] >= 8uLL )
    v9 = (_QWORD *)Src[0];
  v10 = v15;
  if ( v15[3] >= 8uLL )
    v10 = (_QWORD *)v15[0];
  v11 = WerMergeEtl(v10, v9, 1073741919LL, *a1);
  if ( v11 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0xD8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)v11,
      v5);
  std::wstring::~wstring((__int64)Src);
  std::wstring::~wstring((__int64)v15);
  return 1;
}
