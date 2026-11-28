/*
 * XREFs of _lambda_8a28440c6d03205092d99e67dd992333_::operator() @ 0x180225C64
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_8a28440c6d03205092d99e67dd992333__bool_AutoFindFile_const_&_::_Do_call @ 0x180228630 (std--_Func_impl_no_alloc__lambda_8a28440c6d03205092d99e67dd992333__bool_AutoFindFil_ea_180228630.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008A68C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$insert@$00$0A@@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@1@$$QEAU?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x180224F9C (--$insert@$00$0A@@-$_Tree@V-$_Tmap_traits@_KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_8a28440c6d03205092d99e67dd992333_::operator()(_QWORD **a1, __int64 a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  _OWORD *FullFilePath; // rax
  __int64 v6; // [rsp+20h] [rbp-68h] BYREF
  __int64 v7; // [rsp+28h] [rbp-60h] BYREF
  _OWORD v8[2]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v9[2]; // [rsp+50h] [rbp-38h] BYREF

  v2 = *a1;
  v3 = *(_QWORD *)(a2 + 80);
  FullFilePath = AutoFindFile::getFullFilePath(a2, v9);
  v7 = v3;
  v8[0] = *FullFilePath;
  v8[1] = FullFilePath[1];
  *((_QWORD *)FullFilePath + 2) = 0LL;
  *((_QWORD *)FullFilePath + 3) = 7LL;
  *(_WORD *)FullFilePath = 0;
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>::insert<1,0>(
    v2,
    &v6,
    &v7);
  std::wstring::_Tidy_deallocate((__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)v9);
  return 1;
}
