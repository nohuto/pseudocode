/*
 * XREFs of std::_Invoker_ret_bool_0_::_Call__lambda_d3eed84f778d3ff341f355e6d1aa2bd7__&_AutoFindFile_const_&_ @ 0x18013798C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d3eed84f778d3ff341f355e6d1aa2bd7__bool_AutoFindFile_const_&_::_Do_call @ 0x18015C9A0 (std--_Func_impl_no_alloc__lambda_d3eed84f778d3ff341f355e6d1aa2bd7__bool_AutoFindFile_const_-_--_.c)
 * Callees:
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180023614 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180137D24 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Invoker_ret_bool_0_::_Call__lambda_d3eed84f778d3ff341f355e6d1aa2bd7____AutoFindFile_const___(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *FullFilePath; // rax
  void *v4; // rcx
  void *v6[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *a1;
  FullFilePath = (_QWORD *)AutoFindFile::getFullFilePath(a2, v7);
  v4 = (void *)FullFilePath[2];
  if ( FullFilePath[3] >= 8uLL )
    FullFilePath = (_QWORD *)*FullFilePath;
  v6[0] = FullFilePath;
  v6[1] = v4;
  Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(v2, v6, 2LL);
  std::wstring::_Tidy_deallocate((__int64)v7);
  return 1;
}
