/*
 * XREFs of _lambda_8a28440c6d03205092d99e67dd992333_::operator() @ 0x180225CE4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_8a28440c6d03205092d99e67dd992333__bool_AutoFindFile_const_&_::_Do_call @ 0x180229360 (std--_Func_impl_no_alloc__lambda_8a28440c6d03205092d99e67dd992333__bool_AutoFindFil_ea_180229360.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180096CD8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$insert@$00$0A@@?$_Tree@V?$_Tmap_traits@_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@1@$$QEAU?$pair@$$CB_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z @ 0x18022501C (--$insert@$00$0A@@-$_Tree@V-$_Tmap_traits@_KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_8a28440c6d03205092d99e67dd992333_::operator()(_QWORD **a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  _OWORD *FullFilePath; // rax
  __int64 v8; // [rsp+20h] [rbp-68h] BYREF
  __int64 v9; // [rsp+28h] [rbp-60h] BYREF
  _OWORD v10[2]; // [rsp+30h] [rbp-58h] BYREF
  _OWORD v11[2]; // [rsp+50h] [rbp-38h] BYREF

  v4 = *a1;
  v5 = *(_QWORD *)(a2 + 80);
  FullFilePath = AutoFindFile::getFullFilePath(a2, v11, a2, a4);
  v9 = v5;
  v10[0] = *FullFilePath;
  v10[1] = FullFilePath[1];
  *((_QWORD *)FullFilePath + 2) = 0LL;
  *((_QWORD *)FullFilePath + 3) = 7LL;
  *(_WORD *)FullFilePath = 0;
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::wstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,1>>::insert<1,0>(
    v4,
    &v8,
    &v9);
  std::wstring::_Tidy_deallocate((char **)v10);
  std::wstring::_Tidy_deallocate((char **)v11);
  return 1;
}
