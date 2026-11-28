/*
 * XREFs of _lambda_e297ea3a45cf992b8d32fc7eb700964c_::operator() @ 0x1800C0A38
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e297ea3a45cf992b8d32fc7eb700964c__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x1800C2060 (std--_Func_impl_no_alloc__lambda_e297ea3a45cf992b8d32fc7eb700964c__bool_AutoFindFil_ea_1800C2060.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180012BD4 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456D8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800C0B3C (-AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV-$basic_string_view@_WU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_e297ea3a45cf992b8d32fc7eb700964c_::operator()(_QWORD **a1, _QWORD *a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int128 *v5; // rax
  __int128 v7; // [rsp+28h] [rbp-29h] BYREF
  __int64 v8; // [rsp+38h] [rbp-19h]
  __int128 v9; // [rsp+48h] [rbp-9h] BYREF
  __int128 v10; // [rsp+58h] [rbp+7h] BYREF
  __int64 v11; // [rsp+68h] [rbp+17h]
  unsigned __int64 v12; // [rsp+70h] [rbp+1Fh]
  _QWORD v13[4]; // [rsp+78h] [rbp+27h] BYREF

  v8 = -2LL;
  AutoFindFile::getFullFilePath(a2, &v10);
  std::wstring::substr((__int64)&v10, v13, (*a1)[2] + 1LL);
  v4 = v13;
  if ( v13[3] >= 8uLL )
    v4 = (_QWORD *)v13[0];
  *(_QWORD *)&v7 = v4;
  *((_QWORD *)&v7 + 1) = v13[2];
  v9 = v7;
  v5 = &v10;
  if ( v12 >= 8 )
    v5 = (__int128 *)v10;
  *(_QWORD *)&v7 = v5;
  *((_QWORD *)&v7 + 1) = v11;
  Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(v3, *a1[1], &v7, &v9);
  std::wstring::_Tidy_deallocate((__int64)v13);
  std::wstring::_Tidy_deallocate((__int64)&v10);
  return 1;
}
