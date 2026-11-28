/*
 * XREFs of _std::_Uninit_copy_std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActionsCache________std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache____std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______::_1_::catch$3 @ 0x180255CBD
 * Callers:
 *     <none>
 * Callees:
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180053F78 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x18023714C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_copy_std::_Tree_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActionsCache________std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache____std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rbx

  v3 = *(_QWORD *)(a2 + 120);
  if ( v3 != *(_QWORD *)(a2 + 112) )
  {
    v4 = v3 + 24;
    do
    {
      wil::cloud_store::validated_data_reference::~validated_data_reference((void **)(v4 + 8));
      if ( *(_QWORD *)v4 >= 8uLL )
        operator delete(*(void **)(v4 - 24));
      *(_QWORD *)v4 = 7LL;
      *(_QWORD *)(v4 - 8) = 0LL;
      *(_WORD *)(v4 - 24) = 0;
      v4 += 128LL;
    }
    while ( v4 - 24 != *(_QWORD *)(a2 + 112) );
  }
  throw;
}
