/*
 * XREFs of _std::_Uninit_move_std::pair_unsigned_long_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________ptr64_std::pair_unsigned_long_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________ptr64_std::allocator_std::pair_unsigned_long_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::pair_unsigned_long_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________::_1_::catch$3 @ 0x1801C6F81
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180023E0C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::pair_unsigned_long_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________ptr64_std::pair_unsigned_long_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________ptr64_std::allocator_std::pair_unsigned_long_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::pair_unsigned_long_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 40LL )
    std::wstring::_Tidy((void **)(i + 8), 1, 0LL);
  throw;
}
