/*
 * XREFs of ??$_Insert@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@U_Nil@2@@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@U_Nil@1@@Z @ 0x18001FEF4
 * Callers:
 *     _lambda_baa00af4a7084c8b9394c44978f94fed_::operator() @ 0x180017AE0 (_lambda_baa00af4a7084c8b9394c44978f94fed_--operator().c)
 * Callees:
 *     ??$_Insert@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$list@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18001FEA8 (--$_Insert@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@@-$l.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1800258D0 (-_Check_size@-$_Hash@V-$_Umap_traits@JV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@V?$_Uhash_compare@W4PayloadType@@U?$hash@W4PayloadType@@@std@@U?$equal_to@W4PayloadType@@@3@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEBA_KAEBW4PayloadType@@@Z @ 0x180050DD8 (-_Hashval@-$_Hash@V-$_Umap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCb.c)
 *     ?_End@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180055A80 (-_End@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-$alloca.c)
 *     ?_Insert_bucket@?$_Hash@V?$_Uset_traits@W4PayloadType@@V?$_Uhash_compare@W4PayloadType@@U?$hash@W4PayloadType@@@std@@U?$equal_to@W4PayloadType@@@3@@std@@V?$allocator@W4PayloadType@@@3@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@U_Iterator_base0@2@@2@0_K@Z @ 0x180055AA4 (-_Insert_bucket@-$_Hash@V-$_Uset_traits@W4PayloadType@@V-$_Uhash_compare@W4PayloadType@@U-$hash@.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Insert<std::pair<long const,std::wstring>,std::_Nil>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 v5; // r14
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  _QWORD *iter; // rax
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  char v15; // [rsp+60h] [rbp+18h] BYREF

  try
  {
    v5 = std::_Hash<std::_Umap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::_Uhash_compare<enum PayloadType,std::hash<enum PayloadType>,std::equal_to<enum PayloadType>>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::_Hashval(
           &qword_18046D8B0,
           a3);
    v7 = *(_QWORD *)std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_End(
                      &qword_18046D8B0,
                      &v15,
                      v5);
    v6 = *(_QWORD *)(xmmword_18046D8C0 + 16 * v5);
  }
  catch ( ... )
  {
    throw;
  }
  while ( v7 != v6 )
  {
    v7 = *(_QWORD *)(v7 + 8);
    if ( *a3 == *(_DWORD *)(v7 + 16) )
    {
      *(_QWORD *)a2 = v7;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  std::list<std::pair<long const,std::wstring>>::_Insert<std::pair<long const,std::wstring>>(
    (__int64)&qword_18046D8B0,
    *(_QWORD *)qword_18046D8B0,
    a3);
  v9 = *(_QWORD *)qword_18046D8B0;
  v14 = *(_QWORD *)qword_18046D8B0;
  v10 = **(_QWORD **)qword_18046D8B0;
  if ( v7 != v10 )
  {
    **(_QWORD **)(v9 + 8) = v10;
    **(_QWORD **)(v10 + 8) = v7;
    **(_QWORD **)(v7 + 8) = v9;
    v11 = *(_QWORD *)(v7 + 8);
    *(_QWORD *)(v7 + 8) = *(_QWORD *)(v10 + 8);
    *(_QWORD *)(v10 + 8) = *(_QWORD *)(v9 + 8);
    *(_QWORD *)(v9 + 8) = v11;
  }
  std::_Hash<std::_Uset_traits<enum PayloadType,std::_Uhash_compare<enum PayloadType,std::hash<enum PayloadType>,std::equal_to<enum PayloadType>>,std::allocator<enum PayloadType>,0>>::_Insert_bucket(
    &qword_18046D8B0,
    v9,
    v7,
    v5,
    -2LL);
  try
  {
    std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Check_size(&qword_18046D8B0);
  }
  catch ( ... )
  {
    iter = (_QWORD *)std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
                       v12,
                       &v14,
                       v14);
    std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::erase(
      &qword_18046D8B0,
      &v15,
      *iter);
    throw;
  }
  *(_QWORD *)a2 = v9;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
