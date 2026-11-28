/*
 * XREFs of _std::_Uninit_fill_n_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______unsigned___int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::catch$0 @ 0x18005913E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019D3C (_CxxThrowException_0.c)
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x1800B954C (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 */

void __fastcall __noreturn std::_Uninit_fill_n_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______unsigned___int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 64); i += 32LL )
    std::wstring::`scalar deleting destructor'(i);
  throw;
}
