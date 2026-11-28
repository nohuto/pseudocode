/*
 * XREFs of ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@0AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18010E698
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_ValueTypePair_____ptr64_ValueTypePair_____ptr64_std::allocator_ValueTypePair____::_1_::catch$19 @ 0x18007D545 (_std--_Uninitialized_move_al_unchecked_ValueTypePair_____ptr64_ValueTypePair_____ptr64_std--allo.c)
 *     _std::_Uninitialized_copy_al_unchecked_Microsoft::Diagnostics::PropertyKey_____ptr64_Microsoft::Diagnostics::PropertyKey_____ptr64_std::allocator_Microsoft::Diagnostics::PropertyKey____::_1_::catch$3 @ 0x1801180C3 (_std--_Uninitialized_copy_al_unchecked_Microsoft--Diagnostics--PropertyKey_____ptr6_ea_1801180C3.c)
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::PropertyKey_____ptr64_Microsoft::Diagnostics::PropertyKey_____ptr64_std::allocator_Microsoft::Diagnostics::PropertyKey____::_1_::catch$19 @ 0x18011828E (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--PropertyKey_____ptr64_Microsoft--.c)
 *     _std::_Uninitialized_copy_al_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______::_1_::catch$3 @ 0x18015D21D (_std--_Uninitialized_copy_al_unchecked_std--pair_std--basic_string_unsigned_short_s_ea_18015D21D.c)
 *     _std::_Uninitialized_value_construct_n1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64_unsigned___int64_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______::_1_::catch$5 @ 0x180199194 (_std--_Uninitialized_value_construct_n1_std--pair_std--basic_string_unsigned_short_std--char_tra.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::wstring::_Tidy_deallocate(v3);
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
