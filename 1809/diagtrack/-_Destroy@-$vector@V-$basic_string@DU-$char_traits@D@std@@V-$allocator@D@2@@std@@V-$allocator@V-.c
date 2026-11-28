/*
 * XREFs of ?_Destroy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@0@Z @ 0x1800BAF74
 * Callers:
 *     _std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char_______::_Emplace_reallocate_std::basic_string_char_std::char_traits_char__std::allocator_char____const_&___ptr64__::_1_::catch$61 @ 0x1800A3802 (_std--vector_std--basic_string_char_std--char_traits_char__std--allocator_char____s_ea_1800A3802.c)
 *     _std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char_______::_Emplace_reallocate_std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::catch$73 @ 0x180108686 (_std--vector_std--basic_string_char_std--char_traits_char__std--allocator_char____s_ea_180108686.c)
 * Callees:
 *     ??_G?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAPEAXI@Z @ 0x180078EAC (--_G-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall std::vector<std::string>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = std::string::`scalar deleting destructor'(v4);
      v4 += 32LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
