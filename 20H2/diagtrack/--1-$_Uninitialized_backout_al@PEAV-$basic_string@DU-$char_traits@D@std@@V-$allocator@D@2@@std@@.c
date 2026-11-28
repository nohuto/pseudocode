/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@XZ @ 0x180152C1C
 * Callers:
 *     _std::_Uninitialized_copy_std::basic_string_char_std::char_traits_char__std::allocator_char______std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char________::_1_::dtor$0 @ 0x1802AD5E9 (_std--_Uninitialized_copy_std--basic_string_char_std--char_traits_char__std--allocator_char_____.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::string *>::~_Uninitialized_backout_al<std::string *,std::allocator<std::string>>(
        char ***a1)
{
  std::_Destroy_range<std::allocator<std::string>>(*a1, a1[1]);
}
