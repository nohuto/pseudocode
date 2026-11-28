/*
 * XREFs of _std::_Hash_std::_Umap_traits_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double__std::_Uhash_compare_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::hash_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::equal_to_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double______0___::_Insert_unverified_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double____std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double____________::_1_::catch$0 @ 0x1802C2AC2
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEBA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800ACC64 (--R-$hash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEBA_KAEBV-$bas.c)
 *     _CxxThrowException_0 @ 0x180155CC4 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@std@@@std@@@2@@Z @ 0x180211280 (-erase@-$list@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$va.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double__std::_Uhash_compare_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::hash_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::equal_to_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double______0___::_Insert_unverified_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double____std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::variant_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______int64_unsigned___int64_double____________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r11
  _QWORD *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8

  v3 = std::hash<std::wstring>::operator()(a1, (_QWORD *)(*(_QWORD *)(a2 + 104) + 16LL));
  v5 = *(_QWORD **)(a2 + 80);
  v6 = 2 * (v5[6] & v3);
  v7 = v5[3];
  if ( *(_QWORD *)(v7 + 16 * (v5[6] & v3) + 8) == v4 )
  {
    if ( *(_QWORD *)(v7 + 16 * (v5[6] & v3)) == v4 )
    {
      *(_QWORD *)(v7 + 16 * (v5[6] & v3)) = v5[1];
      *(_QWORD *)(v5[3] + 8 * v6 + 8) = v5[1];
    }
    else
    {
      *(_QWORD *)(v7 + 16 * (v5[6] & v3) + 8) = *(_QWORD *)(v4 + 8);
    }
  }
  else if ( *(_QWORD *)(v7 + 16 * (v5[6] & v3)) == v4 )
  {
    *(_QWORD *)(v7 + 16 * (v5[6] & v3)) = *(_QWORD *)v4;
  }
  std::list<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>::erase(
    (__int64)(v5 + 1),
    (_QWORD *)(a2 + 80),
    (char *)v4);
  throw;
}
