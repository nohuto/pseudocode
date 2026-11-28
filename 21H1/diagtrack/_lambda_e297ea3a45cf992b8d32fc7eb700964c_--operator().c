/*
 * XREFs of _lambda_e297ea3a45cf992b8d32fc7eb700964c_::operator() @ 0x18026A7D8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e297ea3a45cf992b8d32fc7eb700964c__bool_AutoFindFile_const_&_::_Do_call @ 0x18026ADE0 (std--_Func_impl_no_alloc__lambda_e297ea3a45cf992b8d32fc7eb700964c__bool_AutoFindFil_ea_18026ADE0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007D360 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180137D24 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180137E08 (-AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_e297ea3a45cf992b8d32fc7eb700964c_::operator()(__int64 **a1, __int64 a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int128 *v5; // rax
  __m128i v7; // [rsp+20h] [rbp-19h] BYREF
  __m128i v8; // [rsp+30h] [rbp-9h] BYREF
  __int128 v9; // [rsp+40h] [rbp+7h] BYREF
  __int64 v10; // [rsp+50h] [rbp+17h]
  unsigned __int64 v11; // [rsp+58h] [rbp+1Fh]
  _QWORD v12[4]; // [rsp+60h] [rbp+27h] BYREF

  AutoFindFile::getFullFilePath(a2, &v9);
  std::wstring::substr(&v9, (char *)v12, (*a1)[2] + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v12;
  if ( v12[3] >= 8uLL )
    v4 = (_QWORD *)v12[0];
  v7.m128i_i64[0] = (__int64)v4;
  v7.m128i_i64[1] = v12[2];
  v5 = &v9;
  if ( v11 >= 8 )
    v5 = (__int128 *)v9;
  v8.m128i_i64[0] = (__int64)v5;
  v8.m128i_i64[1] = v10;
  Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(v3, *a1[1], &v8, &v7);
  std::wstring::_Tidy_deallocate((__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)&v9);
  return 1;
}
