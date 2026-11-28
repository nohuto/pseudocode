/*
 * XREFs of ??$_Insert_unverified@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KV?$bitset@$03@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@1@@Z @ 0x180073F00
 * Callers:
 *     ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18019EBA0 (-ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1800740BC (-_Check_size@-$_Hash@V-$_Umap_traits@_KV-$bitset@$03@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@U-.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::_Insert_unverified<std::pair<unsigned __int64 const,std::bitset<4>>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::bitset<4>>>>>>(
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
  _QWORD *v11; // rax
  _QWORD *v12; // r8
  __int64 v13; // rax
  _QWORD *v14; // r8
  _QWORD *v15; // r10
  __int64 v16; // rcx
  __int64 result; // rax
  __int64 v18; // rax
  _QWORD *v19; // rax
  _QWORD **v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rax
  _QWORD *v23; // r10
  __int64 v24; // r11
  _QWORD *v25; // rdx
  _QWORD *v26; // [rsp+30h] [rbp+8h] BYREF
  _QWORD **v27; // [rsp+48h] [rbp+20h]

  v27 = a4;
  v26 = a1;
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
  v11 = *a4;
  if ( v9 != *a4 )
  {
    *a4[1] = v11;
    *(_QWORD *)v11[1] = v9;
    *(_QWORD *)v9[1] = a4;
    v12 = (_QWORD *)v9[1];
    v9[1] = v11[1];
    v11[1] = a4[1];
    a4[1] = v12;
  }
  v13 = a1[3];
  v14 = *(_QWORD **)(v13 + 16 * v6);
  if ( v14 == (_QWORD *)a1[1] )
  {
    *(_QWORD *)(v13 + 16 * v6) = a4;
    v18 = a1[3];
    *(_QWORD *)(v18 + 16 * v6 + 8) = a4;
  }
  else
  {
    v15 = (_QWORD *)(v13 + 16 * v6);
    if ( v14 == v9 )
    {
      *v15 = a4;
    }
    else
    {
      v19 = (_QWORD *)v15[1];
      v20 = (_QWORD **)*v19;
      v15[1] = *v19;
      if ( v20 != a4 )
      {
        v21 = a1[3];
        v22 = *(_QWORD *)(v21 + 8 * v7 + 8);
        *(_QWORD *)(v21 + 8 * v7 + 8) = *(_QWORD *)(v22 + 8);
      }
    }
  }
  try
  {
    std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::_Check_size();
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    v24 = 16
        * (v26[6] & std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()(
                      v16,
                      (__int64)(v27 + 2)));
    v25 = (_QWORD *)(v24 + v26[3]);
    if ( (_QWORD *)v25[1] == v23 )
    {
      if ( (_QWORD *)*v25 == v23 )
      {
        *v25 = v26[1];
        *(_QWORD *)(v24 + v26[3] + 8) = v26[1];
      }
      else
      {
        v25[1] = v23[1];
      }
    }
    else if ( (_QWORD *)*v25 == v23 )
    {
      *v25 = *v23;
    }
    std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::erase(v26 + 1, &v26, v23);
    throw;
  }
  return result;
}
