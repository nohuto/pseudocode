/*
 * XREFs of ??$_Insert@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@U_Nil@2@@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@U_Nil@1@@Z @ 0x18003BDE8
 * Callers:
 *     _lambda_baa00af4a7084c8b9394c44978f94fed_::operator() @ 0x18001F0FC (_lambda_baa00af4a7084c8b9394c44978f94fed_--operator().c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003D750 (-_Check_size@-$_Hash@V-$_Umap_traits@JV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ??$_Buynode@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_List_buy@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1800442D4 (--$_Buynode@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@@-$.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180238C9C (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Insert<std::pair<long const,std::wstring>,std::_Nil>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 i; // rcx
  unsigned __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 result; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  _QWORD *iter; // rax
  __int64 v22; // [rsp+28h] [rbp-10h] BYREF
  __int64 v23; // [rsp+40h] [rbp+8h] BYREF

  v23 = a1;
  v4 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
    v4 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ v4);
  v6 = qword_18039F3E8 & (HIDWORD(v4) ^ v4);
  if ( qword_18039F3F0 <= v6 )
    v6 += -1LL - ((unsigned __int64)qword_18039F3E8 >> 1);
  v7 = 2 * v6;
  if ( *(_QWORD *)(xmmword_18039F3D0 + 8 * v7) == qword_18039F3C0 )
    v8 = qword_18039F3C0;
  else
    v8 = **(_QWORD **)(xmmword_18039F3D0 + 8 * v7 + 8);
  if ( v8 == *(_QWORD *)(xmmword_18039F3D0 + 8 * v7) )
  {
LABEL_13:
    v10 = *(_QWORD *)qword_18039F3C0;
    v11 = std::_List_buy<std::pair<long const,std::wstring>>::_Buynode<std::pair<long const,std::wstring>>(
            qword_18039F3C0,
            *(_QWORD *)qword_18039F3C0,
            *(_QWORD *)(*(_QWORD *)qword_18039F3C0 + 8LL),
            a3,
            -2LL);
    if ( qword_18039F3C8 == 0x492492492492491LL )
      std::_Xlength_error("list<T> too long");
    ++qword_18039F3C8;
    *(_QWORD *)(v10 + 8) = v11;
    **(_QWORD **)(v11 + 8) = v11;
    v12 = qword_18039F3C0;
    v13 = *(_QWORD *)qword_18039F3C0;
    v23 = v13;
    v14 = *(_QWORD *)v13;
    if ( v8 != *(_QWORD *)v13 )
    {
      **(_QWORD **)(v13 + 8) = v14;
      **(_QWORD **)(v14 + 8) = v8;
      **(_QWORD **)(v8 + 8) = v13;
      v15 = *(_QWORD *)(v8 + 8);
      *(_QWORD *)(v8 + 8) = *(_QWORD *)(v14 + 8);
      *(_QWORD *)(v14 + 8) = *(_QWORD *)(v13 + 8);
      *(_QWORD *)(v13 + 8) = v15;
      v12 = qword_18039F3C0;
    }
    if ( *(_QWORD *)(xmmword_18039F3D0 + 8 * v7) == v12 )
    {
      *(_QWORD *)(xmmword_18039F3D0 + 8 * v7) = v13;
      *(_QWORD *)(xmmword_18039F3D0 + 8 * v7 + 8) = v13;
    }
    else if ( *(_QWORD *)(xmmword_18039F3D0 + 8 * v7) == v8 )
    {
      *(_QWORD *)(xmmword_18039F3D0 + 8 * v7) = v13;
    }
    else
    {
      v16 = *(__int64 **)(xmmword_18039F3D0 + 8 * v7 + 8);
      v17 = *v16;
      *(_QWORD *)(xmmword_18039F3D0 + 8 * v7 + 8) = *v16;
      if ( v17 != v13 )
      {
        v18 = *(_QWORD *)(xmmword_18039F3D0 + 8 * v7 + 8);
        v19 = *(_QWORD *)(v18 + 8);
        *(_QWORD *)(xmmword_18039F3D0 + 8 * v7 + 8) = v19;
      }
    }
    try
    {
      std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Check_size(&qword_18039F3C0);
      *(_QWORD *)a2 = v13;
      *(_BYTE *)(a2 + 8) = 1;
      result = a2;
    }
    catch ( ... )
    {
      iter = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
               v20,
               &v23,
               v23);
      std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::erase(
        &qword_18039F3C0,
        &v22,
        *iter);
      throw;
    }
  }
  else
  {
    while ( 1 )
    {
      v8 = *(_QWORD *)(v8 + 8);
      if ( *a3 == *(_DWORD *)(v8 + 16) )
        break;
      if ( v8 == *(_QWORD *)(xmmword_18039F3D0 + 8 * v7) )
        goto LABEL_13;
    }
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 0;
    return a2;
  }
  return result;
}
