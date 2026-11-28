/*
 * XREFs of _std::_Hash_std::_Umap_traits__GUID_std::tuple_unsigned___int64_bool_unsigned_char_bool__std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool______0___::_Insert_unverified_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool____std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool____________::_1_::catch$0 @ 0x1802BF1E3
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x18002D7A0 (--R-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@std@@@std@@@2@@Z @ 0x1801EB69C (-erase@-$list@U-$pair@$$CBU_GUID@@V-$tuple@_K_NE_N@std@@@std@@V-$allocator@U-$pair@$$CBU_GUID@@V.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits__GUID_std::tuple_unsigned___int64_bool_unsigned_char_bool__std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool______0___::_Insert_unverified_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool____std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair__GUID_const__std::tuple_unsigned___int64_bool_unsigned_char_bool____________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rax
  _QWORD *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8

  v3 = *(_QWORD *)(a2 + 104);
  v4 = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()(a1, (char *)(v3 + 16));
  v5 = *(_QWORD **)(a2 + 80);
  v6 = 2 * (v5[6] & v4);
  v7 = v5[3];
  if ( *(_QWORD *)(v7 + 16 * (v5[6] & v4) + 8) == v3 )
  {
    if ( *(_QWORD *)(v7 + 16 * (v5[6] & v4)) == v3 )
    {
      *(_QWORD *)(v7 + 16 * (v5[6] & v4)) = v5[1];
      *(_QWORD *)(v5[3] + 8 * v6 + 8) = v5[1];
    }
    else
    {
      *(_QWORD *)(v7 + 16 * (v5[6] & v4) + 8) = *(_QWORD *)(v3 + 8);
    }
  }
  else if ( *(_QWORD *)(v7 + 16 * (v5[6] & v4)) == v3 )
  {
    *(_QWORD *)(v7 + 16 * (v5[6] & v4)) = *(_QWORD *)v3;
  }
  std::list<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>::erase(
    (__int64)(v5 + 1),
    (_QWORD *)(a2 + 80),
    (char *)v3);
  throw;
}
