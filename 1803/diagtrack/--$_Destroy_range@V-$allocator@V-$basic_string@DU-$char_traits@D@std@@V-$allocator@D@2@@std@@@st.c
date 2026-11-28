/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@0AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x18008A0F4
 * Callers:
 *     _std::_Uninitialized_copy_al_unchecked_std::basic_string_char_std::char_traits_char__std::allocator_char________ptr64_std::basic_string_char_std::char_traits_char__std::allocator_char________ptr64_std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char________::_1_::catch$2 @ 0x18008CB48 (_std--_Uninitialized_copy_al_unchecked_std--basic_string_char_std--char_traits_char_ea_18008CB48.c)
 *     _std::_Uninitialized_copy_al_unchecked_std::basic_string_char_std::char_traits_char__std::allocator_char____const_____ptr64_std::basic_string_char_std::char_traits_char__std::allocator_char________ptr64_std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char________::_1_::catch$0 @ 0x18008CBCC (_std--_Uninitialized_copy_al_unchecked_std--basic_string_char_std--char_traits_char_ea_18008CBCC.c)
 *     _std::_Uninitialized_move_al_unchecked_std::basic_string_char_std::char_traits_char__std::allocator_char________ptr64_std::basic_string_char_std::char_traits_char__std::allocator_char________ptr64_std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char________::_1_::catch$18 @ 0x18008CD67 (_std--_Uninitialized_move_al_unchecked_std--basic_string_char_std--char_traits_char__std--alloca.c)
 * Callees:
 *     ??_G?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAPEAXI@Z @ 0x1800631A4 (--_G-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<std::string>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::string::`scalar deleting destructor'(v3);
      v3 += 32LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
