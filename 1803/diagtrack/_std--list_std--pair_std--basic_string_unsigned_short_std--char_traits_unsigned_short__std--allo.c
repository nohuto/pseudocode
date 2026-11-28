/*
 * XREFs of _std::list_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::array_Microsoft::Diagnostics::EndpointConnectionSpec_3____std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::array_Microsoft::Diagnostics::EndpointConnectionSpec_3_______::_Reusenode_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::array_Microsoft::Diagnostics::EndpointConnectionSpec_3____const_&___ptr64__::_1_::catch$18 @ 0x1800560EC
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::list_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::array_Microsoft::Diagnostics::EndpointConnectionSpec_3____std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::array_Microsoft::Diagnostics::EndpointConnectionSpec_3_______::_Reusenode_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::array_Microsoft::Diagnostics::EndpointConnectionSpec_3____const_____ptr64__::_1_::catch_18(
        __int64 a1,
        __int64 a2)
{
  char *v2; // rcx

  v2 = *(char **)(a2 + 72);
  **((_QWORD **)v2 + 1) = *(_QWORD *)v2;
  *(_QWORD *)(*(_QWORD *)v2 + 8LL) = *((_QWORD *)v2 + 1);
  --*(_QWORD *)(*(_QWORD *)(a2 + 64) + 8LL);
  std::_Deallocate(v2, 1uLL, 0x108uLL);
  throw;
}
