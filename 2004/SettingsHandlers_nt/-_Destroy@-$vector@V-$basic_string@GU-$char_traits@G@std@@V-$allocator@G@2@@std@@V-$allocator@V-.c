/*
 * XREFs of ?_Destroy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z @ 0x180038560
 * Callers:
 *     _std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Insert_unsigned_short_const______::_1_::catch$0 @ 0x180240BC7 (_std--vector_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-_ea_180240BC7.c)
 *     _std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Insert_std::_List_const_iterator_std::_List_val_std::_List_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____________::_1_::catch$0 @ 0x18024960F (_std--vector_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-_ea_18024960F.c)
 *     _std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______::_Insert_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____________::_1_::catch$0 @ 0x18024AA0A (_std--vector_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-_ea_18024AA0A.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<std::wstring>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      if ( *(_QWORD *)(v4 + 24) >= 8uLL )
        operator delete(*(void **)v4);
      *(_QWORD *)(v4 + 24) = 7LL;
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_WORD *)v4 = 0;
      v4 += 32LL;
    }
    while ( v4 != a3 );
  }
}
