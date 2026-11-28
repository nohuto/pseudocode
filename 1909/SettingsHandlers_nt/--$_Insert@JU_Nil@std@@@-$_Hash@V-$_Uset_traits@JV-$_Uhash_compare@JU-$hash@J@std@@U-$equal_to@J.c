/*
 * XREFs of ??$_Insert@JU_Nil@std@@@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@$$QEAJU_Nil@1@@Z @ 0x1800229E8
 * Callers:
 *     ?insert@?$unordered_set@JU?$hash@J@std@@U?$equal_to@J@2@V?$allocator@J@2@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@2@$$QEAJ@Z @ 0x18002C460 (-insert@-$unordered_set@JU-$hash@J@std@@U-$equal_to@J@2@V-$allocator@J@2@@std@@QEAA-AU-$pair@V-$.c)
 * Callees:
 *     ??$_Insert@J@?$list@JV?$allocator@J@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@1@$$QEAJ@Z @ 0x180022994 (--$_Insert@J@-$list@JV-$allocator@J@std@@@std@@QEAAXV-$_List_unchecked_const_iterator@V-$_List_v.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAXXZ @ 0x18002A1C8 (-_Check_size@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-.c)
 *     ?_End@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x18002A658 (-_End@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-$alloca.c)
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA_KAEBJ@Z @ 0x18002A7D0 (-_Hashval@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-$al.c)
 *     ?_Insert_bucket@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@0_K@Z @ 0x18002AA58 (-_Insert_bucket@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Insert<long,std::_Nil>(
        __int64 *a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 v5; // r14
  __int64 v6; // rbx
  __int64 result; // rax
  __int64 *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  _QWORD *iter; // rax
  _BYTE v13[32]; // [rsp+28h] [rbp-20h] BYREF
  __int64 *v14; // [rsp+50h] [rbp+8h] BYREF

  v14 = a1;
  v5 = std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Hashval(
         &qword_180370260,
         a3);
  v6 = *(_QWORD *)std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_End(
                    &qword_180370260,
                    v13,
                    v5);
  while ( v6 != *(_QWORD *)(xmmword_180370270 + 16 * v5) )
  {
    v6 = *(_QWORD *)(v6 + 8);
    if ( *a3 == *(_DWORD *)(v6 + 16) )
    {
      *(_QWORD *)a2 = v6;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  std::list<long>::_Insert<long>((__int64)&qword_180370260, *(_QWORD *)qword_180370260, a3);
  v8 = *(__int64 **)qword_180370260;
  v14 = v8;
  v9 = *v8;
  if ( v6 != *v8 )
  {
    *(_QWORD *)v8[1] = v9;
    **(_QWORD **)(v9 + 8) = v6;
    **(_QWORD **)(v6 + 8) = v8;
    v10 = *(_QWORD *)(v6 + 8);
    *(_QWORD *)(v6 + 8) = *(_QWORD *)(v9 + 8);
    *(_QWORD *)(v9 + 8) = v8[1];
    v8[1] = v10;
  }
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Insert_bucket(
    &qword_180370260,
    v8,
    v6,
    v5,
    -2LL);
  try
  {
    std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Check_size();
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    iter = (_QWORD *)std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Make_iter(
                       v11,
                       &v14,
                       v14);
    std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::erase(
      &qword_180370260,
      v13,
      *iter);
    throw;
  }
  return result;
}
