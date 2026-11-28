/*
 * XREFs of _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource__::_1_::dtor$0 @ 0x18025C6DC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@QEAA@XZ @ 0x1802250D4 (--1-$map@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V-$basic_string@DU-$.c)
 */

void __fastcall bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::map<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,std::string>::~map<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,std::string>();
  }
}
