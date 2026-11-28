/*
 * XREFs of _lambda_23be242f44fc121505a7a8e4bef27204_::operator() @ 0x18023B398
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_23be242f44fc121505a7a8e4bef27204__bool_AutoFindFile_const_&_::_Do_call @ 0x18023C930 (std--_Func_impl_no_alloc__lambda_23be242f44fc121505a7a8e4bef27204__bool_AutoFindFil_ea_18023C930.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180013934 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008094C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18023B5B0 (-AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV-$basic_string_view@_WU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall lambda_23be242f44fc121505a7a8e4bef27204_::operator()(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int128 *v5; // rax
  bool v6; // bl
  __int128 v8; // [rsp+28h] [rbp-29h] BYREF
  __int64 v9; // [rsp+38h] [rbp-19h]
  __int128 v10; // [rsp+48h] [rbp-9h] BYREF
  __int128 v11; // [rsp+58h] [rbp+7h] BYREF
  __int64 v12; // [rsp+68h] [rbp+17h]
  unsigned __int64 v13; // [rsp+70h] [rbp+1Fh]
  _QWORD v14[4]; // [rsp+78h] [rbp+27h] BYREF

  v9 = -2LL;
  AutoFindFile::getFullFilePath(a2, &v11);
  std::wstring::substr((__int64)&v11, v14, *(_QWORD *)(*(_QWORD *)a1 + 16LL) + 1LL);
  v4 = v14;
  if ( v14[3] >= 8uLL )
    v4 = (_QWORD *)v14[0];
  *(_QWORD *)&v8 = v4;
  *((_QWORD *)&v8 + 1) = v14[2];
  v10 = v8;
  v5 = &v11;
  if ( v13 >= 8 )
    v5 = (__int128 *)v11;
  *(_QWORD *)&v8 = v5;
  *((_QWORD *)&v8 + 1) = v12;
  **(_DWORD **)(a1 + 8) = Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(v3, **(_QWORD **)(a1 + 16), &v8, &v10);
  v6 = **(_DWORD **)(a1 + 8) >= 0;
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)&v11);
  return v6;
}
