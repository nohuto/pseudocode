/*
 * XREFs of ?pop_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXXZ @ 0x18015FA68
 * Callers:
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______________::_1_::catch$69 @ 0x180110996 (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_180110996.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18003E21C (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::deque<std::pair<std::string,std::string>>::pop_back(
        std::deque<std::pair<std::string,std::string >> *this)
{
  unsigned __int64 Mysize; // rcx
  std::pair<std::string,std::string > *v3; // rbx

  Mysize = this->_Mysize;
  if ( Mysize )
  {
    v3 = this->_Map[(this->_Mapsize - 1) & (Mysize - 1 + this->_Myoff)];
    std::string::_Tidy(&v3->second, 1, 0LL);
    std::string::_Tidy(&v3->first, 1, 0LL);
    if ( this->_Mysize-- == 1 )
      this->_Myoff = 0LL;
  }
}
