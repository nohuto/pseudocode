/*
 * XREFs of ??1?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x18005AD0C
 * Callers:
 *     ?dtor$3@?0???@2411421efaf3b10d61658ab25ea5af0d@@4HA @ 0x180242A88 (-dtor$3@-0---@2411421efaf3b10d61658ab25ea5af0d@@4HA.c)
 *     _bond::detail::BasicTypeField_bond::To_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings______bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x180242AD0 (_bond--detail--BasicTypeField_bond--To_wil--cloud_store_data_Windows--Data--BlueLightReduction--.c)
 * Callees:
 *     ??$Skip@_NV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18005B5A4 (--$Skip@_NV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<bool,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<bool,bond::CompactBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
