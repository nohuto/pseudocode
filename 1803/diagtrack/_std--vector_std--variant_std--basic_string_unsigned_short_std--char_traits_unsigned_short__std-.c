/*
 * XREFs of _std::vector_std::variant_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______int64_unsigned___int64_double__std::allocator_std::variant_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______int64_unsigned___int64_double_____::emplace_back_std::variant_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______int64_unsigned___int64_double__const_&___ptr64__::_1_::catch$75 @ 0x18012F017
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ?_Reset@?$_Variant_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@QEAAXXZ @ 0x18012CEC4 (-_Reset@-$_Variant_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J_KN@std@.c)
 */

void __fastcall __noreturn std::vector_std::variant_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______int64_unsigned___int64_double__std::allocator_std::variant_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______int64_unsigned___int64_double_____::emplace_back_std::variant_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______int64_unsigned___int64_double__const_____ptr64__::_1_::catch_75(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 128);
  if ( *(_BYTE *)(a2 + 112) )
    std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset((__int64)&v3[40 * *(_QWORD *)(a2 + 48)]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 136), 0x28uLL);
  throw;
}
