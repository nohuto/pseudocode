/*
 * XREFs of ??$_Insert@AEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@1@@Z @ 0x1800417FC
 * Callers:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003D750 (-_Check_size@-$_Hash@V-$_Umap_traits@JV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 * Callees:
 *     ?erase@?$list@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x180039600 (-erase@-$list@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@V.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18003D750 (-_Check_size@-$_Hash@V-$_Umap_traits@JV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Insert<std::pair<long const,std::wstring> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<long const,std::wstring>>>>>(
        __int64 *a1,
        __int64 a2,
        _DWORD *a3,
        _QWORD **a4)
{
  unsigned __int64 v8; // rcx
  unsigned __int64 i; // rdx
  unsigned __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 result; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  void **v19; // rax
  _QWORD **v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  _QWORD *iter; // rax
  __int64 v25; // [rsp+28h] [rbp-20h] BYREF
  __int64 v26[3]; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
    v8 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ v8);
  v10 = (HIDWORD(v8) ^ v8) & a1[5];
  if ( a1[6] <= v10 )
    v10 += -1LL - ((unsigned __int64)a1[5] >> 1);
  v11 = *a1;
  v12 = 2 * v10;
  v13 = a1[2];
  if ( *a1 == *(_QWORD *)(v13 + 8 * v12) || (v11 = **(_QWORD **)(v13 + 8 * v12 + 8), v11 == *(_QWORD *)(v13 + 8 * v12)) )
  {
LABEL_11:
    v15 = *a4;
    if ( (_QWORD *)v11 != *a4 )
    {
      *a4[1] = v15;
      *(_QWORD *)v15[1] = v11;
      **(_QWORD **)(v11 + 8) = a4;
      v16 = *(_QWORD **)(v11 + 8);
      *(_QWORD *)(v11 + 8) = v15[1];
      v15[1] = a4[1];
      a4[1] = v16;
      v13 = a1[2];
    }
    v17 = *(_QWORD *)(v13 + 8 * v12);
    if ( v17 == *a1 )
    {
      *(_QWORD *)(v13 + 8 * v12) = a4;
      v18 = a1[2];
      *(_QWORD *)(v18 + 8 * v12 + 8) = a4;
    }
    else if ( v17 == v11 )
    {
      *(_QWORD *)(v13 + 8 * v12) = a4;
    }
    else
    {
      v19 = *(void ***)(v13 + 8 * v12 + 8);
      v20 = (_QWORD **)*v19;
      *(_QWORD *)(v13 + 8 * v12 + 8) = *v19;
      if ( v20 != a4 )
      {
        v21 = a1[2];
        v22 = *(_QWORD *)(v21 + 8 * v12 + 8);
        *(_QWORD *)(v21 + 8 * v12 + 8) = *(_QWORD *)(v22 + 8);
      }
    }
    try
    {
      std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Check_size(a1);
      *(_QWORD *)a2 = a4;
      *(_BYTE *)(a2 + 8) = 1;
      result = a2;
    }
    catch ( ... )
    {
      iter = std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
               v23,
               &v25,
               (__int64)a4);
      std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::erase(
        (void **)a1,
        v26,
        (_QWORD *)*iter);
      throw;
    }
  }
  else
  {
    while ( 1 )
    {
      v11 = *(_QWORD *)(v11 + 8);
      if ( *a3 == *(_DWORD *)(v11 + 16) )
        break;
      if ( v11 == *(_QWORD *)(v13 + 8 * v12) )
        goto LABEL_11;
    }
    std::list<std::pair<long const,std::wstring>>::erase((void **)a1, &v25, a4);
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = 0;
    return a2;
  }
  return result;
}
