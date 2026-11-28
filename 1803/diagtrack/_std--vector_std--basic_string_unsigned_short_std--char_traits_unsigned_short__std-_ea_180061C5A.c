/*
 * XREFs of _std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::emplace_back_unsigned_short_const_____ptr64_&___ptr64_unsigned_short_const_____ptr64_&___ptr64__::_1_::catch$56 @ 0x180061C5A
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x18002EBDC (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 */

void __fastcall __noreturn std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::emplace_back_unsigned_short_const_____ptr64_____ptr64_unsigned_short_const_____ptr64_____ptr64__::_1_::catch_56(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 152);
  if ( *(_BYTE *)(a2 + 128) )
    std::wstring::`scalar deleting destructor'((__int64)&v3[32 * *(_QWORD *)(a2 + 48)]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 56), 0x20uLL);
  throw;
}
