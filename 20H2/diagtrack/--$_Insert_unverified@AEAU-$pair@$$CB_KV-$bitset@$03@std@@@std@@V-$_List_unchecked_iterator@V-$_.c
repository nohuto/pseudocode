/*
 * XREFs of ??$_Insert_unverified@AEAU?$pair@$$CB_KV?$bitset@$03@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CB_KV?$bitset@$03@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@1@@Z @ 0x180073D40
 * Callers:
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180072288 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@_KV-$bitset@$03@std@@V-$_Uhash_compare@_KU-$hash@_K@std@.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1800740BC (-_Check_size@-$_Hash@V-$_Umap_traits@_KV-$bitset@$03@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@U-.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::_Insert_unverified<std::pair<unsigned __int64 const,std::bitset<4>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::bitset<4>>>>>>(
        _QWORD *a1,
        __int64 a2,
        unsigned __int8 *a3,
        _QWORD **a4)
{
  unsigned __int64 v6; // r10
  __int64 v7; // r9
  __int64 v8; // rax
  _QWORD *v9; // rdi
  _QWORD *v10; // rdx
  __int64 v12; // rax
  _QWORD *v13; // r8
  __int64 v14; // rdx
  _QWORD *v15; // r8
  _QWORD *v16; // r10
  _QWORD *v17; // rax
  _QWORD **v18; // rdx

  v6 = (0x100000001B3LL
      * (a3[7] ^ (0x100000001B3LL
                * (a3[6] ^ (0x100000001B3LL
                          * (a3[5] ^ (0x100000001B3LL
                                    * (a3[4] ^ (0x100000001B3LL
                                              * (a3[3] ^ (0x100000001B3LL
                                                        * (a3[2] ^ (0x100000001B3LL
                                                                  * (a3[1] ^ (0x100000001B3LL
                                                                            * (*a3 ^ 0xCBF29CE484222325uLL)))))))))))))))) & a1[6];
  v7 = 2 * v6;
  v8 = a1[3];
  v9 = (_QWORD *)a1[1];
  v10 = *(_QWORD **)(v8 + 16 * v6);
  if ( v9 != v10 )
  {
    v9 = **(_QWORD ***)(v8
                      + 16
                      * ((0x100000001B3LL
                        * (a3[7] ^ (0x100000001B3LL
                                  * (a3[6] ^ (0x100000001B3LL
                                            * (a3[5] ^ (0x100000001B3LL
                                                      * (a3[4] ^ (0x100000001B3LL
                                                                * (a3[3] ^ (0x100000001B3LL
                                                                          * (a3[2] ^ (0x100000001B3LL
                                                                                    * (a3[1] ^ (0x100000001B3LL
                                                                                              * (*a3 ^ 0xCBF29CE484222325uLL)))))))))))))))) & a1[6])
                      + 8);
    while ( v9 != v10 )
    {
      v9 = (_QWORD *)v9[1];
      if ( *(_QWORD *)a3 == v9[2] )
      {
        *a4[1] = *a4;
        (*a4)[1] = a4[1];
        --a1[2];
        std::_Deallocate<16,0>(a4, 32LL);
        *(_QWORD *)a2 = v9;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
    }
  }
  v12 = (__int64)*a4;
  if ( v9 != *a4 )
  {
    *a4[1] = v12;
    **(_QWORD **)(v12 + 8) = v9;
    *(_QWORD *)v9[1] = a4;
    v13 = (_QWORD *)v9[1];
    v9[1] = *(_QWORD *)(v12 + 8);
    *(_QWORD *)(v12 + 8) = a4[1];
    a4[1] = v13;
  }
  v14 = a1[3];
  v15 = *(_QWORD **)(v14 + 16 * v6);
  if ( v15 == (_QWORD *)a1[1] )
  {
    *(_QWORD *)(v14 + 16 * v6) = a4;
    *(_QWORD *)(a1[3] + 16 * v6 + 8) = a4;
  }
  else
  {
    v16 = (_QWORD *)(v14 + 16 * v6);
    if ( v15 == v9 )
    {
      *v16 = a4;
    }
    else
    {
      v17 = (_QWORD *)v16[1];
      v18 = (_QWORD **)*v17;
      v16[1] = *v17;
      if ( v18 != a4 )
        *(_QWORD *)(a1[3] + 8 * v7 + 8) = *(_QWORD *)(*(_QWORD *)(a1[3] + 8 * v7 + 8) + 8LL);
    }
  }
  std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::_Check_size();
  *(_QWORD *)a2 = a4;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
