/*
 * XREFs of _lambda_b470821b0af3ac30a9155b19896eae5a_::operator() @ 0x1800137F0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_b470821b0af3ac30a9155b19896eae5a__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x180014170 (std--_Func_impl_no_alloc__lambda_b470821b0af3ac30a9155b19896eae5a__bool_AutoFindFile_const_-___p.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180037A58 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180037DD4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A0328 (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_b470821b0af3ac30a9155b19896eae5a_::operator()(unsigned int **a1, __int64 a2)
{
  __int64 FilenameNoExt; // rdi
  const unsigned __int16 *v5; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v7; // rax
  unsigned __int64 v8; // r8
  Microsoft::Diagnostics::WideStringStream *v9; // rax
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rcx
  unsigned int v12; // eax
  unsigned __int16 *v14[4]; // [rsp+30h] [rbp-51h] BYREF
  unsigned __int64 v15[4]; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int64 v16[6]; // [rsp+70h] [rbp-11h] BYREF
  unsigned __int64 v17[4]; // [rsp+A0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  AutoFindFile::getFullFilePath(a2, v15);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v16);
  FilenameNoExt = AutoFindFile::getFilenameNoExt(a2, v17);
  std::wstring::wstring((__int64)v14, a2);
  v5 = (const unsigned __int16 *)v14;
  if ( v14[3] >= (unsigned __int16 *)8 )
    v5 = v14[0];
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v16,
               v5,
               (unsigned __int64)v14[2]);
  v7 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
  v8 = *(_QWORD *)(FilenameNoExt + 16);
  if ( *(_QWORD *)(FilenameNoExt + 24) >= 8uLL )
    FilenameNoExt = *(_QWORD *)FilenameNoExt;
  v9 = Microsoft::Diagnostics::WideStringStream::AppendString(v7, (const unsigned __int16 *)FilenameNoExt, v8);
  Microsoft::Diagnostics::WideStringStream::AppendString(v9, L"_inject.etl", 0xBuLL);
  std::wstring::~wstring((unsigned __int64 *)v14);
  std::wstring::~wstring(v17);
  v10 = (const unsigned __int16 *)v16;
  if ( v16[3] >= 8 )
    v10 = (const unsigned __int16 *)v16[0];
  v11 = (const unsigned __int16 *)v15;
  if ( v15[3] >= 8 )
    v11 = (const unsigned __int16 *)v15[0];
  v12 = WerMergeEtl(v11, v10, 0x4000005Fu, *a1);
  if ( v12 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0xC7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)v12,
      0xFFFFFFFE);
  std::wstring::~wstring(v16);
  std::wstring::~wstring(v15);
  return 1;
}
