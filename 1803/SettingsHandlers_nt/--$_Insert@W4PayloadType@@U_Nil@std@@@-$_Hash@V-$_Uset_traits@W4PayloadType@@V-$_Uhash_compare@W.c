/*
 * XREFs of ??$_Insert@W4PayloadType@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@W4PayloadType@@V?$_Uhash_compare@W4PayloadType@@U?$hash@W4PayloadType@@@std@@U?$equal_to@W4PayloadType@@@3@@std@@V?$allocator@W4PayloadType@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@@std@@_N@1@$$QEAW4PayloadType@@U_Nil@1@@Z @ 0x18005559C
 * Callers:
 *     ?RuntimeClassInitialize@CFeaturesOnDemandInstallProgressHandler@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x180055818 (-RuntimeClassInitialize@CFeaturesOnDemandInstallProgressHandler@@QEAAJAEBV-$basic_string@GU-$cha.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018644 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@J@?$_List_buy@JV?$allocator@J@std@@@std@@QEAAPEAU?$_List_node@JPEAX@1@PEAU21@0$$QEAJ@Z @ 0x18001F3CC (--$_Buynode@J@-$_List_buy@JV-$allocator@J@std@@@std@@QEAAPEAU-$_List_node@JPEAX@1@PEAU21@0$$QEAJ.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@V?$_Uhash_compare@W4PayloadType@@U?$hash@W4PayloadType@@@std@@U?$equal_to@W4PayloadType@@@3@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEBA_KAEBW4PayloadType@@@Z @ 0x180050DD8 (-_Hashval@-$_Hash@V-$_Umap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCb.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@W4PayloadType@@V?$_Uhash_compare@W4PayloadType@@U?$hash@W4PayloadType@@@std@@U?$equal_to@W4PayloadType@@@3@@std@@V?$allocator@W4PayloadType@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x180055A04 (-_Check_size@-$_Hash@V-$_Uset_traits@W4PayloadType@@V-$_Uhash_compare@W4PayloadType@@U-$hash@W4P.c)
 *     ?_End@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180055A80 (-_End@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-$alloca.c)
 *     ?_Insert_bucket@?$_Hash@V?$_Uset_traits@W4PayloadType@@V?$_Uhash_compare@W4PayloadType@@U?$hash@W4PayloadType@@@std@@U?$equal_to@W4PayloadType@@@3@@std@@V?$allocator@W4PayloadType@@@3@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@W4PayloadType@@@std@@@std@@U_Iterator_base0@2@@2@0_K@Z @ 0x180055AA4 (-_Insert_bucket@-$_Hash@V-$_Uset_traits@W4PayloadType@@V-$_Uhash_compare@W4PayloadType@@U-$hash@.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<enum PayloadType,std::_Uhash_compare<enum PayloadType,std::hash<enum PayloadType>,std::equal_to<enum PayloadType>>,std::allocator<enum PayloadType>,0>>::_Insert<enum PayloadType,std::_Nil>(
        __int64 **a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  unsigned __int64 v6; // r12
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v11; // r15
  _DWORD *v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *iter; // rax
  __int64 v19[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v20[5]; // [rsp+30h] [rbp-28h] BYREF

  v19[1] = -2LL;
  try
  {
    v6 = std::_Hash<std::_Umap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::_Uhash_compare<enum PayloadType,std::hash<enum PayloadType>,std::equal_to<enum PayloadType>>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::_Hashval(
           (__int64)a1,
           a3);
    v9 = *(_QWORD *)std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_End(
                      a1,
                      v20,
                      v6);
    v7 = (__int64)a1[2];
    v8 = *(_QWORD *)(v7 + 16 * v6);
  }
  catch ( ... )
  {
    throw;
  }
  while ( v9 != v8 )
  {
    v9 = *(_QWORD *)(v9 + 8);
    if ( *(_DWORD *)a3 == *(_DWORD *)(v9 + 16) )
    {
      *(_QWORD *)a2 = v9;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v11 = **a1;
  v12 = std::_List_buy<long>::_Buynode<long>(v7, v11, *(_QWORD *)(v11 + 8), (unsigned int *)a3);
  v13 = a1[1];
  if ( v13 == (__int64 *)0xAAAAAAAAAAAAAA9LL )
    std::_Xlength_error("list<T> too long");
  a1[1] = (__int64 *)((char *)v13 + 1);
  *(_QWORD *)(v11 + 8) = v12;
  **((_QWORD **)v12 + 1) = v12;
  v14 = **a1;
  v19[0] = v14;
  v15 = *(_QWORD *)v14;
  if ( v9 != *(_QWORD *)v14 )
  {
    **(_QWORD **)(v14 + 8) = v15;
    **(_QWORD **)(v15 + 8) = v9;
    **(_QWORD **)(v9 + 8) = v14;
    v16 = *(_QWORD *)(v9 + 8);
    *(_QWORD *)(v9 + 8) = *(_QWORD *)(v15 + 8);
    *(_QWORD *)(v15 + 8) = *(_QWORD *)(v14 + 8);
    *(_QWORD *)(v14 + 8) = v16;
  }
  std::_Hash<std::_Uset_traits<enum PayloadType,std::_Uhash_compare<enum PayloadType,std::hash<enum PayloadType>,std::equal_to<enum PayloadType>>,std::allocator<enum PayloadType>,0>>::_Insert_bucket(
    a1,
    v14,
    v9,
    v6,
    v19[0]);
  try
  {
    std::_Hash<std::_Uset_traits<enum PayloadType,std::_Uhash_compare<enum PayloadType,std::hash<enum PayloadType>,std::equal_to<enum PayloadType>>,std::allocator<enum PayloadType>,0>>::_Check_size(a1);
  }
  catch ( ... )
  {
    iter = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
             v17,
             v20,
             v19[0]);
    std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::erase(
      a1,
      v19,
      *iter);
    throw;
  }
  *(_QWORD *)a2 = v14;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
