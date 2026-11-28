/*
 * XREFs of _std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64_____::emplace_back_char_const_____ptr64_&___ptr64_unsigned___int64_&___ptr64__::_1_::catch$76 @ 0x1800E0AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

void __fastcall __noreturn std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64_____::emplace_back_char_const_____ptr64_____ptr64_unsigned___int64_____ptr64__::_1_::catch_76(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 152);
  if ( *(_BYTE *)(a2 + 128) )
    std::string::_Tidy_deallocate((__int64)&v3[40 * *(_QWORD *)(a2 + 56)]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 48), 0x28uLL);
  throw;
}
