/*
 * XREFs of ??$_Insert@AEBJV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@AEBJV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x18003CC88
 * Callers:
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAXXZ @ 0x180038CD0 (-_Check_size@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAXXZ @ 0x180038CD0 (-_Check_size@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Insert<long const &,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>(
        __int64 *a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4)
{
  unsigned __int64 v8; // rcx
  unsigned __int64 i; // rdx
  unsigned __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 result; // rax
  __int64 v15; // rax
  _QWORD *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 **v19; // rax
  __int64 *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  _QWORD *iter; // rax
  __int64 v25; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v26[5]; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
    v8 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ v8);
  v10 = (HIDWORD(v8) ^ v8) & a1[5];
  if ( a1[6] <= v10 )
    v10 += -1LL - ((unsigned __int64)a1[5] >> 1);
  v11 = 2 * v10;
  v12 = a1[2];
  if ( *(_QWORD *)(v12 + 8 * v11) == *a1 )
    v13 = *a1;
  else
    v13 = **(_QWORD **)(v12 + 8 * v11 + 8);
  if ( v13 == *(_QWORD *)(v12 + 8 * v11) )
  {
LABEL_15:
    v15 = *a4;
    if ( v13 != *a4 )
    {
      *(_QWORD *)a4[1] = v15;
      **(_QWORD **)(v15 + 8) = v13;
      **(_QWORD **)(v13 + 8) = a4;
      v16 = *(_QWORD **)(v13 + 8);
      *(_QWORD *)(v13 + 8) = *(_QWORD *)(v15 + 8);
      *(_QWORD *)(v15 + 8) = a4[1];
      a4[1] = (__int64)v16;
      v12 = a1[2];
    }
    v17 = *(_QWORD *)(v12 + 8 * v11);
    if ( v17 == *a1 )
    {
      *(_QWORD *)(v12 + 8 * v11) = a4;
      v18 = a1[2];
      *(_QWORD *)(v18 + 8 * v11 + 8) = a4;
    }
    else if ( v17 == v13 )
    {
      *(_QWORD *)(v12 + 8 * v11) = a4;
    }
    else
    {
      v19 = *(__int64 ***)(v12 + 8 * v11 + 8);
      v20 = *v19;
      *(_QWORD *)(v12 + 8 * v11 + 8) = *v19;
      if ( v20 != a4 )
      {
        v21 = a1[2];
        v22 = *(_QWORD *)(v21 + 8 * v11 + 8);
        *(_QWORD *)(v21 + 8 * v11 + 8) = *(_QWORD *)(v22 + 8);
      }
    }
    try
    {
      std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Check_size(a1);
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
      std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::erase(
        a1,
        v26,
        (_QWORD *)*iter);
      throw;
    }
  }
  else
  {
    while ( 1 )
    {
      v13 = *(_QWORD *)(v13 + 8);
      if ( *a3 == *(_DWORD *)(v13 + 16) )
        break;
      if ( v13 == *(_QWORD *)(v12 + 8 * v11) )
        goto LABEL_15;
    }
    if ( a4 != (__int64 *)*a1 )
    {
      *(_QWORD *)a4[1] = *a4;
      *(_QWORD *)(*a4 + 8) = a4[1];
      operator delete(a4);
      --a1[1];
    }
    *(_QWORD *)a2 = v13;
    *(_BYTE *)(a2 + 8) = 0;
    return a2;
  }
  return result;
}
