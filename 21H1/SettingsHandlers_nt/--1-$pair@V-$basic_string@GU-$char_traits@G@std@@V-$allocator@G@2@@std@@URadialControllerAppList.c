/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@XZ @ 0x1801A2234
 * Callers:
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____::operator[]_::_1_::dtor$1 @ 0x1802531AD (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_1802531AD.c)
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActionsCache_____::operator[]_::_1_::dtor$1 @ 0x1802531D1 (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_1802531D1.c)
 *     _std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35____::_1_::dtor$4 @ 0x1802535BA (_std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--all.c)
 *     _std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64__lambda_28566dbc19d193539d2faaeb3452d97d____::_1_::dtor$3 @ 0x1802535CC (_std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sh_ea_1802535CC.c)
 *     _std::_Copy_impl_std::_Tree_unchecked_iterator_std::_Tree_val_std::_Tree_simple_types_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__SystemSettings::RadialControllerSettings::RadialControllerAppListInfo________std::back_insert_iterator_std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo__________::_1_::dtor$0 @ 0x1802537EC (_std--_Copy_impl_std--_Tree_unchecked_iterator_std--_Tree_val_std--_Tree_simple_typ_ea_1802537EC.c)
 *     _std::_Insertion_sort1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo____::_1_::dtor$0 @ 0x180253C68 (_std--_Insertion_sort1_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_shor.c)
 *     _bond::DeserializeMapElements_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActionsCache______bond::value_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bond::CompactBinaryReader_bond::InputBuffer__&_void__bond::value_Windows::Data::Input::RadialControllerActionsCache_bond::CompactBinaryReader_bond::InputBuffer__&_void____::_1_::dtor$2 @ 0x180254A9B (_bond--DeserializeMapElements_std--map_std--basic_string_unsigned_short_std--char_t_ea_180254A9B.c)
 * Callees:
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180052734 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

__int64 __fastcall std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::~pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
        __int64 a1)
{
  __int64 result; // rax

  wil::cloud_store::validated_data_reference::~validated_data_reference((void **)(a1 + 32));
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    operator delete(*(void **)a1);
  result = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  return result;
}
