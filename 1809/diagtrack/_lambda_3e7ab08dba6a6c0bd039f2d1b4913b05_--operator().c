/*
 * XREFs of _lambda_3e7ab08dba6a6c0bd039f2d1b4913b05_::operator() @ 0x1800254F0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_3e7ab08dba6a6c0bd039f2d1b4913b05__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x1800255F0 (std--_Func_impl_no_alloc__lambda_3e7ab08dba6a6c0bd039f2d1b4913b05__bool_AutoFindFil_ea_1800255F0.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456D8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801AC4A4 (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_3e7ab08dba6a6c0bd039f2d1b4913b05_::operator()(_QWORD *a1, __int64 a2)
{
  __int64 FullFilePath; // rax
  int v4; // eax
  __int128 v6; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v7[16]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v8);
  v6 = *(_OWORD *)std::wstring::operator std::wstring_view(FullFilePath, v7);
  v4 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleETLFile(*a1, &v6);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1634LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v4);
  std::wstring::~wstring((__int64)v8);
  return 1;
}
