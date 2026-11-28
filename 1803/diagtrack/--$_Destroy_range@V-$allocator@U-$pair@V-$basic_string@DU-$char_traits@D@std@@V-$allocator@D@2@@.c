/*
 * XREFs of ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@0AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x18019E954
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______ptr64_std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______::_1_::catch$19 @ 0x1800E0299 (_std--_Uninitialized_move_al_unchecked_std--pair_std--basic_string_char_std--char_traits_char__s.c)
 *     _std::_Uninitialized_copy_al_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______::_1_::catch$3 @ 0x1801A2179 (_std--_Uninitialized_copy_al_unchecked_std--pair_std--basic_string_char_std--char_t_ea_1801A2179.c)
 *     _std::_Uninitialized_move_al_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______::_1_::catch$19 @ 0x1801A220C (_std--_Uninitialized_move_al_unchecked_std--pair_std--basic_string_char_std--char_t_ea_1801A220C.c)
 *     _std::_Uninitialized_value_construct_n1_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64_unsigned___int64_std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______::_1_::catch$5 @ 0x1801A23BF (_std--_Uninitialized_value_construct_n1_std--pair_std--basic_string_char_std--char_traits_char__.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::string::_Tidy_deallocate(v3);
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
}
