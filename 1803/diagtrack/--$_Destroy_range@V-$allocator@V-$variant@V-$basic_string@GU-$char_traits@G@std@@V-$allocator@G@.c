/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@std@@@std@@YAXPEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@0@0AEAV?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@0@@Z @ 0x18012DA60
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_std::variant_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______int64_unsigned___int64_double______ptr64_std::variant_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______int64_unsigned___int64_double______ptr64_std::allocator_std::variant_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______int64_unsigned___int64_double______::_1_::catch$17 @ 0x18012EAF7 (_std--_Uninitialized_move_al_unchecked_std--variant_std--basic_string_unsigned_short_std--char_t.c)
 * Callees:
 *     ?_Reset@?$_Variant_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@QEAAXXZ @ 0x18012CEC4 (-_Reset@-$_Variant_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J_KN@std@.c)
 */

char __fastcall std::_Destroy_range<std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  char result; // al

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::_Variant_base<std::wstring,__int64,unsigned __int64,double>::_Reset(v3);
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
