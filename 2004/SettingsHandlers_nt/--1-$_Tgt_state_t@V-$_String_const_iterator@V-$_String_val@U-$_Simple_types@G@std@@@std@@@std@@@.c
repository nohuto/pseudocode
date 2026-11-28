/*
 * XREFs of ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1800D5D24
 * Callers:
 *     _std::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::dtor$0 @ 0x18024A184 (_std--_Matcher_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsigned_short___.c)
 *     _std::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::dtor$1 @ 0x18024A196 (_std--_Matcher_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsi_ea_18024A196.c)
 *     _std::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Do_rep0_::_1_::dtor$0 @ 0x18024A4A0 (_std--_Matcher_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsi_ea_18024A4A0.c)
 *     _std::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Do_rep0_::_1_::dtor$1 @ 0x18024A4B2 (_std--_Matcher_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsi_ea_18024A4B2.c)
 *     _std::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Do_rep_::_1_::dtor$0 @ 0x18024A4E8 (_std--_Matcher_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsi_ea_18024A4E8.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        _QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)a1[5];
  if ( v2 )
  {
    operator delete(v2);
    a1[5] = 0LL;
    a1[6] = 0LL;
    a1[7] = 0LL;
  }
  a1[4] = 0LL;
  v3 = (void *)a1[1];
  if ( v3 )
  {
    operator delete(v3);
    a1[1] = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
  }
}
