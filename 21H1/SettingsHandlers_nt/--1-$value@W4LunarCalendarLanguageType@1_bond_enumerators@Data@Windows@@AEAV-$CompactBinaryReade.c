/*
 * XREFs of ??1?$value@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800EACF0
 * Callers:
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::LunarCalendar__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$2 @ 0x180249C7F (_bond--Deserialize_wil--cloud_store_data_Windows--Data--LunarCalendar__bond--Compac_ea_180249C7F.c)
 * Callees:
 *     ??$Skip@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800EB010 (--$Skip@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V-$CompactBinaryReader@VInp.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::value<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,bond::CompactBinaryReader<bond::InputBuffer> &,void>::~value<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,bond::CompactBinaryReader<bond::InputBuffer> &,void>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,bond::CompactBinaryReader<bond::InputBuffer>>(*(_QWORD *)a1);
  return result;
}
