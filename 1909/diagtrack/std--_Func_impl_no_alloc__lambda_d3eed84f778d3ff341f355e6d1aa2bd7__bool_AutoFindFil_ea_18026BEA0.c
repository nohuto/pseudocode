/*
 * XREFs of std::_Func_impl_no_alloc__lambda_d3eed84f778d3ff341f355e6d1aa2bd7__bool_AutoFindFile_const_&_::_Do_call @ 0x18026BEA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008B93C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x18010C830 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl_no_alloc__lambda_d3eed84f778d3ff341f355e6d1aa2bd7__bool_AutoFindFile_const___::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rbx
  _QWORD *FullFilePath; // rax
  _QWORD *v4; // rdx
  __int64 v5; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v8[2]; // [rsp+38h] [rbp-30h] BYREF

  v7[2] = -2LL;
  v2 = *(_QWORD *)(a1 + 8);
  FullFilePath = AutoFindFile::getFullFilePath(a2, v8);
  v4 = FullFilePath;
  if ( FullFilePath[3] >= 8uLL )
    v4 = (_QWORD *)*FullFilePath;
  v5 = FullFilePath[2];
  v7[0] = v4;
  v7[1] = v5;
  Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(v2, (__int64)v7, 2);
  std::wstring::_Tidy_deallocate((__int64)v8);
  return 1;
}
