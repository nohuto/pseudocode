/*
 * XREFs of ?pop_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXXZ @ 0x18000A9E8
 * Callers:
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______________::_1_::catch$121 @ 0x1800A63CB (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_1800A63CB.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000CE30 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

__int64 __fastcall std::deque<std::pair<std::string,std::string>>::pop_back(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 result; // rax

  v3 = a1[4];
  if ( v3 )
  {
    LOBYTE(a2) = 1;
    v4 = *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (v3 - 1 + a1[3])));
    std::string::_Tidy(v4 + 32, a2, 0LL);
    LOBYTE(v5) = 1;
    result = std::string::_Tidy(v4, v5, 0LL);
    if ( a1[4]-- == 1LL )
      a1[3] = 0LL;
  }
  return result;
}
