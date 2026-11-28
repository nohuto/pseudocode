/*
 * XREFs of ?_Destroy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@IEAAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@2@0@Z @ 0x1801A6120
 * Callers:
 *     _std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____::_Insert_std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActionsCache__________::_1_::catch$1 @ 0x180257EA3 (_std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s_ea_180257EA3.c)
 * Callees:
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x1800530E8 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2 + 24;
    do
    {
      wil::cloud_store::validated_data_reference::~validated_data_reference((void **)(v4 + 8));
      if ( *(_QWORD *)v4 >= 8uLL )
        operator delete(*(void **)(v4 - 24));
      *(_QWORD *)v4 = 7LL;
      *(_QWORD *)(v4 - 8) = 0LL;
      *(_WORD *)(v4 - 24) = 0;
      v4 += 128LL;
      result = v4 - 24;
    }
    while ( v4 - 24 != a3 );
  }
  return result;
}
