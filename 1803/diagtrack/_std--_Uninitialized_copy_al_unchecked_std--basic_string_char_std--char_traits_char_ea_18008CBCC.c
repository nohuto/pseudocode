/*
 * XREFs of _std::_Uninitialized_copy_al_unchecked_std::basic_string_char_std::char_traits_char__std::allocator_char____const_____ptr64_std::basic_string_char_std::char_traits_char__std::allocator_char________ptr64_std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char________::_1_::catch$0 @ 0x18008CBCC
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@0AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x18008A0F4 (--$_Destroy_range@V-$allocator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@st.c)
 */

void __fastcall __noreturn std::_Uninitialized_copy_al_unchecked_std::basic_string_char_std::char_traits_char__std::allocator_char____const_____ptr64_std::basic_string_char_std::char_traits_char__std::allocator_char________ptr64_std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::string>>(*(_QWORD *)(a2 + 88), *(_QWORD *)(a2 + 80));
  throw;
}
