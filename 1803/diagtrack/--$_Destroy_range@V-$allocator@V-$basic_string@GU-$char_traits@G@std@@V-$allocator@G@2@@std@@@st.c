/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z @ 0x18002E49C
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________ptr64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________ptr64_std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________::_1_::catch$18 @ 0x18003421C (_std--_Uninitialized_move_al_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigne.c)
 *     _std::_Uninit_alloc_fill_n1_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________ptr64_unsigned___int64_std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________::_1_::catch$0 @ 0x1800F55E3 (_std--_Uninit_alloc_fill_n1_std--basic_string_unsigned_short_std--char_traits_unsigned_short__st.c)
 * Callees:
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x18002EBDC (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<std::wstring>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::wstring::`scalar deleting destructor'(v3);
      v3 += 32LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
