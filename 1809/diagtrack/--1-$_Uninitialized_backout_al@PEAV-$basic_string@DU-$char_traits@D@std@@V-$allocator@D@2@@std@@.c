/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@XZ @ 0x1800A90FC
 * Callers:
 *     _std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char_______::_Assign_range_std::basic_string_char_std::char_traits_char__std::allocator_char____const_____ptr64__::_1_::dtor$29 @ 0x1800A2C96 (_std--vector_std--basic_string_char_std--char_traits_char__std--allocator_char____std--allocator.c)
 *     _std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char_______::_Assign_range_std::basic_string_char_std::char_traits_char__std::allocator_char____const_____ptr64__::_1_::dtor$37 @ 0x1800A2CA2 (_std--vector_std--basic_string_char_std--char_traits_char__std--allocator_char____s_ea_1800A2CA2.c)
 *     _std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char_______::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char________::_1_::dtor$14 @ 0x1800A7D89 (_std--vector_std--basic_string_char_std--char_traits_char__std--allocator_char____s_ea_1800A7D89.c)
 * Callees:
 *     ??_G?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAPEAXI@Z @ 0x180078EAC (--_G-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::string *>::~_Uninitialized_backout_al<std::string *,std::allocator<std::string>>(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx
  __int64 result; // rax

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 32LL )
    result = std::string::`scalar deleting destructor'(i);
  return result;
}
