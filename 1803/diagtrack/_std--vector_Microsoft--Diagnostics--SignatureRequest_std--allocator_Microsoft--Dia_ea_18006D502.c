/*
 * XREFs of _std::vector_Microsoft::Diagnostics::SignatureRequest_std::allocator_Microsoft::Diagnostics::SignatureRequest___::emplace_back_bool_&___ptr64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_unsigned___int64_&___ptr64_bool_const_&___ptr64__::_1_::catch$69 @ 0x18006D502
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::SignatureRequest_std::allocator_Microsoft::Diagnostics::SignatureRequest___::emplace_back_bool_____ptr64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_____ptr64_unsigned___int64_____ptr64_bool_const_____ptr64__::_1_::catch_69(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 48);
  if ( *(_BYTE *)(a2 + 128) )
    std::wstring::_Tidy_deallocate((__int64)&v3[56 * *(_QWORD *)(a2 + 56) + 8]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 64), 0x38uLL);
  throw;
}
