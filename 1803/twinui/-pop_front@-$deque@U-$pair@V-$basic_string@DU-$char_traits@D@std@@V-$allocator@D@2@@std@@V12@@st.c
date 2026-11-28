/*
 * XREFs of ?pop_front@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXXZ @ 0x1803DE928
 * Callers:
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______________::_1_::catch$129 @ 0x18007560B (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_18007560B.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180026D00 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::deque<std::pair<std::string,std::string>>::pop_front(_QWORD *a1)
{
  void **v2; // rbx

  if ( a1[4] )
  {
    v2 = *(void ***)(a1[1] + 8 * (a1[3] & (a1[2] - 1LL)));
    std::string::_Tidy(v2 + 4, 1, 0LL);
    std::string::_Tidy(v2, 1, 0LL);
    if ( a1[4]-- == 1LL )
      a1[3] = 0LL;
    else
      ++a1[3];
  }
}
