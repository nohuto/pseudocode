/*
 * XREFs of _lambda_e98b9303f7d0b5ac757e14e010da6bb7_::operator() @ 0x18002697C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e98b9303f7d0b5ac757e14e010da6bb7__bool_AutoFindFile_const_&_::_Do_call @ 0x180026A70 (std--_Func_impl_no_alloc__lambda_e98b9303f7d0b5ac757e14e010da6bb7__bool_AutoFindFil_ea_180026A70.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008B93C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B9CC4 (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_e98b9303f7d0b5ac757e14e010da6bb7_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 FullFilePath; // rax
  int v4; // eax
  __int128 v6; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v7[16]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = *a1;
  FullFilePath = AutoFindFile::getFullFilePath(a2, v8);
  v6 = *(_OWORD *)std::wstring::operator std::wstring_view(FullFilePath, v7);
  v4 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleETLFile(v2, &v6);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1739LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v4);
  std::wstring::~wstring((__int64)v8);
  return 1;
}
