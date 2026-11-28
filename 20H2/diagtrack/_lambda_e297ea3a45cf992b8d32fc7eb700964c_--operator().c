/*
 * XREFs of _lambda_e297ea3a45cf992b8d32fc7eb700964c_::operator() @ 0x18026D7B4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e297ea3a45cf992b8d32fc7eb700964c__bool_AutoFindFile_const_&_::_Do_call @ 0x18026DDC0 (std--_Func_impl_no_alloc__lambda_e297ea3a45cf992b8d32fc7eb700964c__bool_AutoFindFil_ea_18026DDC0.c)
 * Callees:
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800391F0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180096CD8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180096DBC (-AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_e297ea3a45cf992b8d32fc7eb700964c_::operator()(__int64 **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  char **v6; // rax
  __int128 *v7; // rax
  __m128i v9; // [rsp+20h] [rbp-19h] BYREF
  __m128i v10; // [rsp+30h] [rbp-9h] BYREF
  __int128 v11; // [rsp+40h] [rbp+7h] BYREF
  __int64 v12; // [rsp+50h] [rbp+17h]
  unsigned __int64 v13; // [rsp+58h] [rbp+1Fh]
  char *v14[4]; // [rsp+60h] [rbp+27h] BYREF

  AutoFindFile::getFullFilePath(a2, &v11, a3, a4);
  std::wstring::substr(&v11, (char *)v14, (*a1)[2] + 1, 0xFFFFFFFFFFFFFFFFuLL);
  v6 = v14;
  if ( v14[3] >= (char *)8 )
    v6 = (char **)v14[0];
  v9.m128i_i64[0] = (__int64)v6;
  v9.m128i_i64[1] = (__int64)v14[2];
  v7 = &v11;
  if ( v13 >= 8 )
    v7 = (__int128 *)v11;
  v10.m128i_i64[0] = (__int64)v7;
  v10.m128i_i64[1] = v12;
  Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(v5, *a1[1], &v10, &v9);
  std::wstring::_Tidy_deallocate(v14);
  std::wstring::_Tidy_deallocate((char **)&v11);
  return 1;
}
