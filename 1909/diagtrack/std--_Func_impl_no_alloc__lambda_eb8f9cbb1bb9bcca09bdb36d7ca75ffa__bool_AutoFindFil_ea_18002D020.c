/*
 * XREFs of std::_Func_impl_no_alloc__lambda_eb8f9cbb1bb9bcca09bdb36d7ca75ffa__bool_AutoFindFile_const_&_::_Do_call @ 0x18002D020
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008B93C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x18010C830 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl_no_alloc__lambda_eb8f9cbb1bb9bcca09bdb36d7ca75ffa__bool_AutoFindFile_const___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 FullFilePath; // rax
  __int128 v5; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v6[16]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+50h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  FullFilePath = AutoFindFile::getFullFilePath(a2, v7);
  v5 = *(_OWORD *)std::wstring::operator std::wstring_view(FullFilePath, v6);
  Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(v2, &v5, 0xFFFFLL);
  std::wstring::~wstring((__int64)v7);
  return 1;
}
