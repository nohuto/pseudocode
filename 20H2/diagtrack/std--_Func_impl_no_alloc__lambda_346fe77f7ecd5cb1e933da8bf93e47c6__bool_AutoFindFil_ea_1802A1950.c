/*
 * XREFs of std::_Func_impl_no_alloc__lambda_346fe77f7ecd5cb1e933da8bf93e47c6__bool_AutoFindFile_const_&_::_Do_call @ 0x1802A1950
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180096CD8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180098658 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl_no_alloc__lambda_346fe77f7ecd5cb1e933da8bf93e47c6__bool_AutoFindFile_const___::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  _QWORD *FullFilePath; // rax
  void *v6; // rcx
  void *v8[2]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  FullFilePath = AutoFindFile::getFullFilePath(a2, v9, a3, a4);
  v6 = (void *)FullFilePath[2];
  if ( FullFilePath[3] >= 8uLL )
    FullFilePath = (_QWORD *)*FullFilePath;
  v8[0] = FullFilePath;
  v8[1] = v6;
  Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(v4, v8, 0xFFFFLL);
  std::wstring::_Tidy_deallocate((char **)v9);
  return 1;
}
