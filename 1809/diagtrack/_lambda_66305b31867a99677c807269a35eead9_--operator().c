/*
 * XREFs of _lambda_66305b31867a99677c807269a35eead9_::operator() @ 0x18018D0D4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_66305b31867a99677c807269a35eead9__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18018DF20 (std--_Func_impl_no_alloc__lambda_66305b31867a99677c807269a35eead9__bool_AutoFindFil_ea_18018DF20.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456D8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180091F88 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_66305b31867a99677c807269a35eead9_::operator()(__int64 a1, _QWORD *a2)
{
  _QWORD *FullFilePath; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  int v7[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+30h] [rbp-38h]
  _OWORD v9[2]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8 = -2LL;
  FullFilePath = AutoFindFile::getFullFilePath(a2, v9);
  v3 = FullFilePath;
  if ( FullFilePath[3] >= 8uLL )
    v3 = (_QWORD *)*FullFilePath;
  v4 = FullFilePath[2];
  *(_QWORD *)v7 = v3;
  *(_QWORD *)&v7[2] = v4;
  v5 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int128 *)v7);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      51LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      (const char *)(unsigned int)v5);
  std::wstring::_Tidy_deallocate((__int64)v9);
  return 1;
}
