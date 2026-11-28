/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______ptr64_std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______::_1_::catch$19 @ 0x1800E0299
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@0AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x18019E954 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______ptr64_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______ptr64_std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64______::_1_::catch_19(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
