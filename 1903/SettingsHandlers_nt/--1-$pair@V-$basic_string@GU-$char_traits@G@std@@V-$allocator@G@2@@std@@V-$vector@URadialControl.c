/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@QEAA@XZ @ 0x1801C0150
 * Callers:
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool_________::operator[]_::_1_::dtor$1 @ 0x1801C0724 (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_1801C0724.c)
 *     _bond::mapped_at_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool__________::_1_::dtor$1 @ 0x1801D0E64 (_bond--mapped_at_std--basic_string_unsigned_short_std--char_traits_unsigned_short___ea_1801D0E64.c)
 * Callees:
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXXZ @ 0x1801C3AA0 (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 */

__int64 __fastcall std::pair<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::~pair<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>(
        void **a1)
{
  std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(a1 + 4);
  return std::wstring::_Tidy(a1, 1, 0LL);
}
