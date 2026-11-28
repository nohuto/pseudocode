/*
 * XREFs of ??1?$value@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1801B2544
 * Callers:
 *     _bond::DynamicParser_bond::CompactBinaryReader_bond::InputBuffer__&_::ReadFields_boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__1__bond::reflection::FieldTemplate_10_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerSettingsCache_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActionsCache______0_&Windows::Data::Input::RadialControllerSettingsCache::Schema::s_appConfigurations_metadata__boost::mpl::l_end____bond::To_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache________::_1_::dtor$0 @ 0x1802563B8 (_bond--DynamicParser_bond--CompactBinaryReader_bond--InputBuffer__-_--ReadFields_bo_ea_1802563B8.c)
 * Callees:
 *     ??$Skip@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1801B2828 (--$Skip@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAc.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,bond::CompactBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
