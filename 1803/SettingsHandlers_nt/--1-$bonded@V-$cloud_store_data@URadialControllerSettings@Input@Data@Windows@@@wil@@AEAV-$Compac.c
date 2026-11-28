/*
 * XREFs of ??1?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x180064D48
 * Callers:
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::LunarCalendar__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$1 @ 0x18003C653 (_bond--Deserialize_wil--cloud_store_data_Windows--Data--LunarCalendar__bond--Compac_ea_18003C653.c)
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$1 @ 0x180061D57 (_bond--Deserialize_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180061D57.c)
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$1 @ 0x180061DD7 (_bond--Deserialize_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180061DD7.c)
 * Callees:
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x180062B18 (--$Skip@V-$CompactBinaryReader@VInputBuffer@bond@@@bond@@V-$bonded@V-$cloud_store_data@URadialCo.c)
 */

void __fastcall bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>(
        bond::InputBuffer **this)
{
  if ( *((_BYTE *)this + 40) )
    bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>>(this[4]);
  bond::RuntimeSchema::~RuntimeSchema((bond::RuntimeSchema *)this);
}
