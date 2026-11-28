/*
 * XREFs of ??$_Insert@AEAU?$pair@$$CB_KV?$bitset@$03@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CB_KV?$bitset@$03@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@1@@Z @ 0x18001ADE4
 * Callers:
 *     ??$emplace@AEA_KAEAV?$bitset@$03@std@@@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@_N@1@AEA_KAEAV?$bitset@$03@1@@Z @ 0x18001AF70 (--$emplace@AEA_KAEAV-$bitset@$03@std@@@-$_Hash@V-$_Umap_traits@_KV-$bitset@$03@std@@V-$_Uhash_co.c)
 *     ?_Reinsert@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18001C2BC (-_Reinsert@-$_Hash@V-$_Umap_traits@_KV-$bitset@$03@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@U-$e.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18001C054 (-_Check_size@-$_Hash@V-$_Umap_traits@_KV-$bitset@$03@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@U-.c)
 *     ?erase@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x18001C534 (-erase@-$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Di.c)
 *     ??R?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x1800B63D4 (--R-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::_Insert<std::pair<unsigned __int64 const,std::bitset<4>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::bitset<4>>>>>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4)
{
  __int64 v8; // rax
  __int64 v9; // r11
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 result; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 **v19; // rax
  __int64 *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  _QWORD *iter; // rax
  __int64 v25; // [rsp+28h] [rbp-30h] BYREF
  char v27; // [rsp+70h] [rbp+18h] BYREF
  __int64 *v28; // [rsp+78h] [rbp+20h]

  v28 = a4;
  v8 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()(
         a1,
         a3);
  v9 = 2 * (a1[6] & v8);
  v10 = a1[3];
  v11 = a1[1];
  if ( *(_QWORD *)(v10 + 16 * (a1[6] & v8)) != v11 )
    v11 = **(_QWORD **)(v10 + 16 * (a1[6] & v8) + 8);
  v12 = v11;
  while ( v12 != *(_QWORD *)(v10 + 16 * (a1[6] & v8)) )
  {
    v11 = *(_QWORD *)(v11 + 8);
    v12 = v11;
    if ( *a3 == *(_QWORD *)(v11 + 16) )
    {
      std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::erase(a1 + 1, &v27, a4);
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v14 = *a4;
  if ( v12 != *a4 )
  {
    *(_QWORD *)a4[1] = v14;
    **(_QWORD **)(v14 + 8) = v11;
    **(_QWORD **)(v11 + 8) = a4;
    v15 = *(_QWORD *)(v11 + 8);
    *(_QWORD *)(v11 + 8) = *(_QWORD *)(v14 + 8);
    *(_QWORD *)(v14 + 8) = a4[1];
    a4[1] = v15;
  }
  v16 = a1[3];
  v17 = *(_QWORD *)(v16 + 8 * v9);
  if ( v17 == a1[1] )
  {
    *(_QWORD *)(v16 + 8 * v9) = a4;
    v18 = a1[3];
    *(_QWORD *)(v18 + 8 * v9 + 8) = a4;
  }
  else if ( v17 == v12 )
  {
    *(_QWORD *)(v16 + 8 * v9) = a4;
  }
  else
  {
    v19 = *(__int64 ***)(v16 + 8 * v9 + 8);
    v20 = *v19;
    *(_QWORD *)(v16 + 8 * v9 + 8) = *v19;
    if ( v20 != a4 )
    {
      v21 = a1[3];
      v22 = *(_QWORD *)(v21 + 8 * v9 + 8);
      *(_QWORD *)(v21 + 8 * v9 + 8) = *(_QWORD *)(v22 + 8);
    }
  }
  try
  {
    std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::_Check_size(a1);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    iter = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::_Make_iter(
                       v23,
                       &v27,
                       v28);
    std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::bitset<4>>>>>,void>(
      a1,
      &v25,
      *iter);
    throw;
  }
  return result;
}
