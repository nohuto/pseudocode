/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@XZ @ 0x180095C50
 * Callers:
 *     _std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char_______::_Assign_range_std::basic_string_char_std::char_traits_char__std::allocator_char____const____::_1_::dtor$29 @ 0x18008F7E7 (_std--vector_std--basic_string_char_std--char_traits_char__std--allocator_char____std--allocator.c)
 *     _std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char_______::_Assign_range_std::basic_string_char_std::char_traits_char__std::allocator_char____const____::_1_::dtor$37 @ 0x18008F7F3 (_std--vector_std--basic_string_char_std--char_traits_char__std--allocator_char____s_ea_18008F7F3.c)
 *     _std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char_______::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char________::_1_::dtor$14 @ 0x1800949A9 (_std--vector_std--basic_string_char_std--char_traits_char__std--allocator_char____s_ea_1800949A9.c)
 * Callees:
 *     ??_G?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAPEAXI@Z @ 0x18005F7C8 (--_G-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAPEAXI@Z.c)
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
