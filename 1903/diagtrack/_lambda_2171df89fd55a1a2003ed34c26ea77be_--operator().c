/*
 * XREFs of _lambda_2171df89fd55a1a2003ed34c26ea77be_::operator() @ 0x1801B4B98
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_2171df89fd55a1a2003ed34c26ea77be__bool_AutoFindFile_const_&_::_Do_call @ 0x1801BBF70 (std--_Func_impl_no_alloc__lambda_2171df89fd55a1a2003ed34c26ea77be__bool_AutoFindFil_ea_1801BBF70.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008094C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B9E60 (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_2171df89fd55a1a2003ed34c26ea77be_::operator()(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rbx
  _QWORD *FullFilePath; // rax
  _QWORD *v4; // rdx
  __int64 v5; // rax
  int v6; // eax
  int v8[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+30h] [rbp-38h]
  _OWORD v10[2]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = -2LL;
  v2 = *a1;
  FullFilePath = AutoFindFile::getFullFilePath(a2, v10);
  v4 = FullFilePath;
  if ( FullFilePath[3] >= 8uLL )
    v4 = (_QWORD *)*FullFilePath;
  v5 = FullFilePath[2];
  *(_QWORD *)v8 = v4;
  *(_QWORD *)&v8[2] = v5;
  v6 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleETLFile(v2, v8);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1719LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v6);
  std::wstring::_Tidy_deallocate((__int64)v10);
  return 1;
}
